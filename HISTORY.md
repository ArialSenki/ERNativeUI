# ERNativeUI versions

[NativeTweaks downloads](https://github.com/ArialSenki/NativeTweaks#download) · [NativeTweaks history](https://github.com/ArialSenki/NativeTweaks/blob/main/HISTORY.md) · [Fork API](https://github.com/ArialSenki/ERNativeUI/blob/nativetweaks/docs/fork/api.md) · [Upstream releases](#upstream-releases)

## Bundled with NativeTweaks

Keep the copy of `ERNativeUI.dll` that comes with your version of NativeTweaks. My [extended branch](https://github.com/ArialSenki/ERNativeUI/tree/nativetweaks) adds functions that NativeTweaks uses. I distribute the DLL inside the mod ZIP.

Windows shows `1.3.0.156` for three different files. The DLL in r158 has a hash starting with `f7fa8c`. The one in r164 and r165 starts with `13264d`. If you have more than one copy, open PowerShell in the folder containing the DLL and run this command.

```powershell
Get-FileHash .\ERNativeUI.dll -Algorithm SHA256
```

Match the first 12 characters of the hash below. Each row groups identical files. A dash means the DLL has no Windows file version. The r128 SDK and the r123 legacy menus have no DLL.

| NativeTweaks downloads | Windows file version | SHA-256 prefix |
| --- | --- | --- |
| [r165](https://github.com/ArialSenki/NativeTweaks/releases/tag/r165), [r164](https://github.com/ArialSenki/NativeTweaks/releases/tag/r164) | `1.3.0.156` | `13264de1560c` |
| [r163](https://github.com/ArialSenki/NativeTweaks/releases/tag/r163), [r162](https://github.com/ArialSenki/NativeTweaks/releases/tag/r162), [r161](https://github.com/ArialSenki/NativeTweaks/releases/tag/r161), [r160](https://github.com/ArialSenki/NativeTweaks/releases/tag/r160), [r159](https://github.com/ArialSenki/NativeTweaks/releases/tag/r159) | `1.3.0.156` | `b7f3e84e3c76` |
| [r158](https://github.com/ArialSenki/NativeTweaks/releases/tag/r158), [r157](https://github.com/ArialSenki/NativeTweaks/releases/tag/r157) | `1.3.0.156` | `f7fa8ce79b6c` |
| [r155](https://github.com/ArialSenki/NativeTweaks/releases/tag/r155), [r154](https://github.com/ArialSenki/NativeTweaks/releases/tag/r154) | `1.3.0.154` | `441379fe3903` |
| [r153](https://github.com/ArialSenki/NativeTweaks/releases/tag/r153), [r152](https://github.com/ArialSenki/NativeTweaks/releases/tag/r152) | `1.3.0.152` | `fd729ce5ae13` |
| [r151](https://github.com/ArialSenki/NativeTweaks/releases/tag/r151) | `1.3.0.151` | `08dcad4b8bc2` |
| [r150](https://github.com/ArialSenki/NativeTweaks/releases/tag/r150) | `1.3.0.150` | `b03c7801f7c6` |
| [r144](https://github.com/ArialSenki/NativeTweaks/releases/tag/r144) | — | `e4831cb0cf5a` |
| [r143](https://github.com/ArialSenki/NativeTweaks/releases/tag/r143) | — | `67443d0711f2` |
| [r142](https://github.com/ArialSenki/NativeTweaks/releases/tag/r142) | — | `96c3fee7da15` |
| [r141](https://github.com/ArialSenki/NativeTweaks/releases/tag/r141) | — | `a0d6b461ff3b` |
| [r140](https://github.com/ArialSenki/NativeTweaks/releases/tag/r140) | — | `89dab812cb0e` |
| [r139](https://github.com/ArialSenki/NativeTweaks/releases/tag/r139) | — | `5267faf21c8a` |
| [r138](https://github.com/ArialSenki/NativeTweaks/releases/tag/r138), [r137](https://github.com/ArialSenki/NativeTweaks/releases/tag/r137), [r136](https://github.com/ArialSenki/NativeTweaks/releases/tag/r136) | — | `d127c6e46794` |
| [r135](https://github.com/ArialSenki/NativeTweaks/releases/tag/r135) | — | `91c79082f0dc` |
| [r133](https://github.com/ArialSenki/NativeTweaks/releases/tag/r133) | — | `ecd731e1cbb1` |
| [r132](https://github.com/ArialSenki/NativeTweaks/releases/tag/r132) | — | `77f9666b31e0` |
| [r131](https://github.com/ArialSenki/NativeTweaks/releases/tag/r131), [r129](https://github.com/ArialSenki/NativeTweaks/releases/tag/r129) | — | `917a165c1a4d` |
| [r127](https://github.com/ArialSenki/NativeTweaks/releases/tag/r127) | — | `4d20855ca046` |
| [r125](https://github.com/ArialSenki/NativeTweaks/releases/tag/r125) | — | `280ac7ec2c0d` |
| [r118](https://www.nexusmods.com/eldenring/mods/11339?tab=files), [r116](https://www.nexusmods.com/eldenring/mods/11339?tab=files) | — | `b3a9e5e73e1d` |
| [r96](https://www.nexusmods.com/eldenring/mods/11339?tab=files) | — | `1612e592bc82` |

<details>
<summary>Full SHA-256 values for the 22 different DLLs</summary>

```text
13264de1560c9c7783e0ffe9c8f2728375d96519c2332ba66c6b0f9a0ee62818  r165, r164
b7f3e84e3c762c8f32c23c196f16a33d65b16b41d5d33afb9e1dfb6d4bbfebb6  r163, r162, r161, r160, r159
f7fa8ce79b6c3f9d83e4ed4ee7faa1928ee6f7e7ab71a32520d5aed64d24bd7d  r158, r157
441379fe3903e5e78cddd465f9b2c56960fe189568e9999aa4188a48bcf38014  r155, r154
fd729ce5ae133df68d99c951294f8a9b38b882ec3847948526bbb0ea42240136  r153, r152
08dcad4b8bc201730b4fb38800ffd73ed714e3909efbdc631b1381e6fab0f2c9  r151
b03c7801f7c6a29bab122309031f683c4e3af9f984e93f1b93a1c659143248ba  r150
e4831cb0cf5aeaefcb3c39d197b9b12be92938a9d020ccf9e3cc6d6f0fbf6675  r144
67443d0711f2bf0e766b66508398aa51e1610293f0c3b2cacb492c9a2d789d88  r143
96c3fee7da154cc306dd410a4bf0069bd7e0d28a4cd71e7da608306299273eb9  r142
a0d6b461ff3be67c7b926b7e15360be942e1afc55009666db1703cdf607f4384  r141
89dab812cb0e6e027c5eee129f51398eeaa233291e7a6cb8cd7643d61e0b3a5a  r140
5267faf21c8a4c35f78c15fd9174ad511c03c02ce2cadda3904c82652d438f7c  r139
d127c6e467945e3a585199580dd1a5ac8485c9c37ebd4f679f09dd298c6d5750  r138, r137, r136
91c79082f0dcb20e687290480d7ea35ab65647f5280162adf58e93a50722baec  r135
ecd731e1cbb161e99ddc42d6ba2a39bf5108f0af116cb166f9ba90ed17301aaa  r133
77f9666b31e09f9f3289b532d9bda7483a8b8dd333b73de75e8bae78cfb3d265  r132
917a165c1a4d73bc817bd91f782e7db6de982fcad0f703a6f69bb7e9ba7b2aba  r131, r129
4d20855ca046ddf7b4a20267ebbc9e32519ed0cec39059f53e1907e3bb5bc269  r127
280ac7ec2c0d09ab703711aec9fae320ec048c0967d8f5388ef2ff7a42f93bb2  r125
b3a9e5e73e1d5d020fd8af2e97ec8ec09807af5887b399332c6ed71288f9eace  r118, r116
1612e592bc82052ef9d63c50b1f7b8e7359fe9908de56c8e813b1630524bc265  r96
```

</details>

## Upstream releases

The six tags here point to the same commits as [Flammrock’s original project](https://github.com/Flammrock/ERNativeUI). Open the version to read the source or the date to visit the original release.

| Version | Source tag | Flammrock’s release |
| --- | --- | --- |
| [1.3.0](https://github.com/ArialSenki/ERNativeUI/tree/ERNativeUI-v1.3.0) | `ERNativeUI-v1.3.0` | [2026-10-20](https://github.com/Flammrock/ERNativeUI/releases/tag/ERNativeUI-v1.3.0) |
| [1.2.1](https://github.com/ArialSenki/ERNativeUI/tree/ERNativeUI-v1.2.1) | `ERNativeUI-v1.2.1` | [2026-10-14](https://github.com/Flammrock/ERNativeUI/releases/tag/ERNativeUI-v1.2.1) |
| [1.2.0](https://github.com/ArialSenki/ERNativeUI/tree/ERNativeUI-v1.2.0) | `ERNativeUI-v1.2.0` | [2026-10-14](https://github.com/Flammrock/ERNativeUI/releases/tag/ERNativeUI-v1.2.0) |
| [1.1.1](https://github.com/ArialSenki/ERNativeUI/tree/ERNativeUI-v1.1.1) | `ERNativeUI-v1.1.1` | [2026-09-11](https://github.com/Flammrock/ERNativeUI/releases/tag/ERNativeUI-v1.1.1) |
| [1.1.0](https://github.com/ArialSenki/ERNativeUI/tree/ERNativeUI-v1.1.0) | `ERNativeUI-v1.1.0` | [2026-09-06](https://github.com/Flammrock/ERNativeUI/releases/tag/ERNativeUI-v1.1.0) |
| [1.0.0](https://github.com/ArialSenki/ERNativeUI/tree/ERNativeUI-v1.0.0) | `ERNativeUI-v1.0.0` | [2026-08-30](https://github.com/Flammrock/ERNativeUI/releases/tag/ERNativeUI-v1.0.0) |
