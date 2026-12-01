// Fork: how long the host waits for a Solid Uncapper that is not mapped yet,
// and under which file names it is looked for.
#pragma once

#include <array>
#include <cstdint>

namespace erui::host {

// The released file name, and the same name written without the space.
inline constexpr std::array<const wchar_t*, 2> kSolidUncapperModuleNames{
    L"Solid Uncapper.dll", L"SolidUncapper.dll"};

// [Compatibility] SolidUncapperWaitMs absent (any negative value).
inline constexpr int kSolidUncapperWaitAutomatic = -1;
// Automatic wait without Solid Uncapper in the host's folder: enough for a
// loader that maps its DLLs back to back.
inline constexpr std::uint32_t kSolidUncapperWaitDefaultMs = 250;
// Automatic wait with Solid Uncapper next to ERNativeUI.dll (Elden Mod
// Loader's mods folder): it is going to be loaded, possibly several DLLs later.
inline constexpr std::uint32_t kSolidUncapperWaitBesideHostMs = 10000;
inline constexpr std::uint32_t kSolidUncapperWaitMaximumMs = 15000;

// A configured value is used as it is, up to the maximum.
[[nodiscard]] constexpr std::uint32_t solid_uncapper_wait_ms(
    int configured_ms,
    bool dll_beside_host) noexcept {
    if (configured_ms < 0) {
        return dll_beside_host ? kSolidUncapperWaitBesideHostMs
                               : kSolidUncapperWaitDefaultMs;
    }
    const auto configured = static_cast<std::uint32_t>(configured_ms);
    return configured < kSolidUncapperWaitMaximumMs
        ? configured
        : kSolidUncapperWaitMaximumMs;
}

// How long a title-screen open waits for the mods' title text. While the
// host still waits for a Solid Uncapper that is not loaded yet, the text
// cannot be ready (it is published after that wait), so the title opens at
// once without it instead of holding the game thread up to TitleTextWaitMs.
[[nodiscard]] constexpr std::uint32_t title_text_wait_ms(
    bool solid_uncapper_wait_running,
    std::uint32_t configured_ms) noexcept {
    return solid_uncapper_wait_running ? 0U : configured_ms;
}

// The first truthy probe(name) over the accepted names, else probe's empty
// value. The probe is GetModuleHandleW or a file test.
template <typename Probe>
[[nodiscard]] auto find_solid_uncapper(Probe&& probe) noexcept(
    noexcept(probe(kSolidUncapperModuleNames[0])))
    -> decltype(probe(kSolidUncapperModuleNames[0])) {
    for (const wchar_t* const name : kSolidUncapperModuleNames) {
        if (const auto found = probe(name)) return found;
    }
    return {};
}

} // namespace erui::host
