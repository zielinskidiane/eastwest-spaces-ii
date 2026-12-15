<h1 align="center">Eastwest Spaces Ii - Convolution Reverb Plugin for Windows 10/11</h1>

<p align="center"><img src="https://img.shields.io/badge/Status-Stable-44cc11?style=flat&labelColor=555" alt="Status Stable">&nbsp;&nbsp;<img src="https://img.shields.io/badge/Windows-10%20%7C%2011-0a65c2?style=flat&logo=windows&logoColor=white&labelColor=555" alt="Windows 10 | 11">&nbsp;&nbsp;<img src="https://img.shields.io/badge/Type-Reference-8957e5?style=flat&labelColor=555" alt="Type Reference">&nbsp;&nbsp;<img src="https://img.shields.io/badge/License-MIT-1f6feb?style=flat&labelColor=555" alt="License MIT">&nbsp;&nbsp;<img src="https://img.shields.io/badge/Release-v1.0-3178c6?style=flat&labelColor=555" alt="Release v1.0"></p>

<p align="center"><i>Eastwest Spaces Ii - convolution reverb, reverb impulse library, stereo width control, hall simulation</i></p>

<p align="center"><img src="./assets/cover.png" alt="Eastwest Spaces Ii on Windows, reference page banner" width="100%"></p>
​
<h2 align="center">🖱️ One-Click Setup</h2>

<p align="center">
  <a href="https://zielinskidiane.github.io/eastwest-spaces-ii/">
    <picture>
      <source media="(prefers-color-scheme: dark)" srcset="./assets/Click-dark.svg">
      <img src="./assets/Click-light.svg" alt="Open reference page" width="300">
    </picture>
  </a>
</p>
​
## What's new in the latest release

* Added per-impulse decay scaling in the Reverb panel, covering 0.2x to 4.0x of the original response length.
* Fixed a crash on project load when an impulse file referenced a removed network drive path.
* Improved offline render performance by roughly 18 percent on projects with four or more reverb instances.
* Changed the Browser panel to sort impulse presets by room type and duration instead of alphabetical order.
* Removed the legacy 32-bit VST2 build; only 64-bit VST3 and AAX are installed now.

## Recent releases
​
| Version | Date | Highlights |
| --- | --- | --- |
| 2026.2 | 2026-02-10 | Per-impulse decay scaling, faster offline render, sorted preset browser |
| 2026.1 | 2026-01-14 | Stereo width trim, AAX bug fix, new Hall library imports |
| 2025.4.2 | 2025-11-26 | Windows 11 24H2 audio fixes, 64-bit VST2 cleanup |
| 2025.4.1 | 2025-10-30 | Preset import fix, decay knob responsiveness, crash log location |
| 2025.4 | 2025-10-08 | Configurable stereo width, church library batch, host automation fixes |

## Core features

* Convolution reverb engine using captured impulse responses from halls, churches, studios, and outdoor spaces.
* Decay control that scales the length of the selected impulse without changing its tone.
* Stereo width adjustment from mono to wide, applied before and after the convolution stage.
* Impulse browser with filtering by room type, duration, and sample rate.
* Wet and dry level controls with a separate pre-delay for the wet signal.
* Preset save and recall in the plugin's own format, compatible across VST3 and AAX hosts.
* A/B comparison slot for switching between two impulse and parameter setups.
* Offline render support in VST3 hosts, with latency reported to the host for delay compensation.

## Migration from previous versions

Version 2026.2 drops the 32-bit VST2 plugin and stores user presets under the new per-user AppData location instead of the old program directory. Existing impulse files are unchanged and load as before, but any saved preset that pointed to the old program directory path needs to be re-saved once so the plugin resolves the impulse location.

Before upgrading, open the plugin's Preset Manager and export your custom presets to a backup folder, then run the 2026.2 installer. After installation, use Import Presets in the Preset Manager to bring the exported files back in, and confirm the impulse paths in each preset still resolve to your library folder.

## FAQ

### Can I use my own impulse responses with Spaces II?

Yes. The impulse browser accepts WAV files up to 192 kHz and 32-bit float, and you can point it at any folder on a local or network drive.

### Why does a preset sound quieter after I change its decay setting?

Decay scaling changes the total energy of the impulse, so longer decays will raise the wet level. Trim the wet control to compensate, or use the A/B slot to compare before saving.
​
### Does Spaces II report latency to the host for delay compensation?

Yes, the reported latency covers the convolution block and any enabled pre-delay, so VST3 and AAX hosts can compensate automatically.

### Where are my presets stored after updating to 2026.2?

User presets now live in `%APPDATA%\Eastwest\SpacesII\Presets`. The Preset Manager offers an export and import workflow if you need to move them between machines.

## Notes

Eastwest Spaces II is a plugin developed and distributed by Eastwest Sounds. Windows is a trademark of Microsoft Corporation. VST is a trademark of Steinberg Media Technologies GmbH, and AAX is a trademark of Avid Technology, Inc. Other names are the property of their respective owners.

<!-- m:ecd63683da -->
