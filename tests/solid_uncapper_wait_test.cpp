#include "solid_uncapper_wait.hpp"

#include <cstdio>
#include <string_view>

namespace {

int g_failures = 0;

void check(bool condition, const char* what) noexcept {
    if (condition) return;
    std::fprintf(stderr, "FAILED: %s\n", what);
    ++g_failures;
}

} // namespace

int main() {
    using namespace erui::host;

    // Automatic: the old short wait without the file, about 10 s with it.
    check(solid_uncapper_wait_ms(kSolidUncapperWaitAutomatic, false) == 250,
        "no key, no file");
    check(solid_uncapper_wait_ms(kSolidUncapperWaitAutomatic, true) == 10000,
        "no key, file beside the host");
    check(solid_uncapper_wait_ms(-500, false) == 250, "negative is automatic");
    // A configured value wins, in both directions.
    check(solid_uncapper_wait_ms(0, true) == 0, "configured 0");
    check(solid_uncapper_wait_ms(250, true) == 250, "configured below auto");
    check(solid_uncapper_wait_ms(12000, false) == 12000, "configured above");
    check(solid_uncapper_wait_ms(15000, false) == 15000, "maximum");
    check(solid_uncapper_wait_ms(15001, false) == 15000, "clamped");
    check(solid_uncapper_wait_ms(2147483647, true) == 15000, "huge clamped");

    // Both file names are accepted, the released one first.
    const auto only = [](std::wstring_view present) {
        return find_solid_uncapper(
            [present](const wchar_t* name) noexcept -> const wchar_t* {
                return present == name ? name : nullptr;
            });
    };
    check(only(L"Solid Uncapper.dll") != nullptr, "name with a space");
    check(only(L"SolidUncapper.dll") != nullptr, "name without a space");
    check(only(L"Solid Uncapper.ini") == nullptr, "other file");
    const wchar_t* const first = find_solid_uncapper(
        [](const wchar_t* name) noexcept -> const wchar_t* { return name; });
    check(first && std::wstring_view(first) == L"Solid Uncapper.dll",
        "released name first");

    // The title does not wait for its text while Solid Uncapper is awaited.
    check(title_text_wait_ms(true, 3000) == 0, "title open during the wait");
    check(title_text_wait_ms(false, 3000) == 3000, "title open after it");
    check(title_text_wait_ms(false, 0) == 0, "TitleTextWaitMs 0");

    if (g_failures == 0) std::puts("solid uncapper wait: OK");
    return g_failures == 0 ? 0 : 1;
}
