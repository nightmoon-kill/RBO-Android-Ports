# RBO Android 2.0.1 — Full AOT Experimental

The 2.0.1 performance test removes out-of-line instruction-signature checks from
generated workers and keeps page transitions inside bounded native slices.
It retains exact code guards, Thai patch support and interpreter-free Full mode.
The original Off/Hybrid choices and the 1.0.1 feature base remain available.

Version 2.0 combines the 1.0.1 feature base with **Options → Recompiler → Full AOT** across the recovered
EX3 program image. Off and the original three-function Hybrid mode remain
selectable. Recompiler modes are disabled during LAN. See [FULL_AOT.md](FULL_AOT.md)
for coverage, strict stop behavior, state compatibility and testing; [AOT.md](AOT.md)
describes the initial narrow prototype.

See [LAN.md](LAN.md) for experimental LAN setup and limitations.

Version 2.0 includes the 1.0.1 direct-folder features: use **Select Game Folder**, or **Options → Change Game Folder**, to select a writable folder containing `RBO_Ex3.exe` and `DATA`. Game files stay in place. Normal saves live in `DATA/SaveData/`, with Save States and thumbnails in `SaveStates/` beside DATA. Android 11+ requires All files access. Legacy private saves can optionally be copied into missing files and empty slots.

Solo mode clears P2/P3 bindings while preserving P1 and a backup of the original
configuration. LAN retains its room controls and temporary save copies.
The Full backend includes a strict native overlay for the supported Thai 1.2
text-rendering patch, fixing the reported stop at `0041145d`.
LAN follows the renderer selection and enables performance acceleration. Cheats
and Save States are disabled in LAN; its saves are temporary copies of the host's data.

See the [release changelog](../../CHANGELOG.md) for the complete feature description.
The companion provides Move List / Monsters / Status for the active single
character. Secondary displays start on Monsters; single-screen devices can open
the same tabs from the in-game Move List control. Options includes ENG / THAI
(default ENG), renderer/driver selection, and Performance mode (default ON).

Cheat opens HP/SP and Stat Point / Skill Point controls. Point switches keep each
enabled point type at 999 and can be enabled before character selection.
MPEG Layer I intro audio is decoded in software and mixed with the game output.

Implementation and validation details are in [COMPANION.md](COMPANION.md).

This build uses the original `RBO-Android-0.5.2-ARM64.apk` as its input. It keeps
the original engine and assets, adds the Vulkan renderer and launcher menus, and
imports compatible Turnip driver ZIPs into the app's private files directory.
Choose the system driver or an installed driver under Options with Vulkan enabled.
If a selected Turnip driver fails to initialize, the system Vulkan driver is tried
first, then the original CPU renderer. The game log records the active driver.

The Move List appears on a compatible secondary display. On a single screen,
select **Moves** in-game and close the list with **×** or **Back**. The disk
icon opens the ten save-state slots with save times and gameplay thumbnails.

The build uses the checked-in [0.5.2 APK](../../downloads/RBO-Android-0.5.2-ARM64.apk)
and checks its SHA-256. On Linux x86-64, install OpenJDK, Python 3, CMake, Ninja, Android Platform
35, Build Tools 35.0.0, NDK r27d, Eclipse Compiler for Java (ECJ), and Apktool
2.12.1. The built app ID is `com.nakpaaiyaa.rbo.cmp0600`. An in-place update requires
that ID and the same certificate as the installed application. Signing keys are
not included in this repository.

```bash
export RBO_BUILD_TOOLS=/path/to/android-sdk/build-tools/35.0.0
export ANDROID_JAR=/path/to/android-sdk/platforms/android-35/android.jar
export ANDROID_NDK_HOME=/path/to/android-ndk-r27d
export ECJ_JAR=/path/to/ecj.jar
export APKTOOL_JAR=/path/to/apktool.jar
export APK_KEYSTORE=/path/to/test-keystore.p12
export APK_KEY_ALIAS=your-key-alias
read -rs APK_KEYSTORE_PASSWORD
export APK_KEYSTORE_PASSWORD
bash Android/vulkan/build.sh
```

The output is `Android/vulkan/build/RBO-Android-2.0.1-ARM64.apk`.
Supply your own signing material and compatible Turnip driver ZIPs.

The bundled AdrenoTools source is from revision
`8fae8ce254dfc1344527e05301e43f37dea2df80`, with liblinkernsbypass from
`aa3975893d83ef1bc84c321ec60c65fbf1287887`. Their licenses are in the source
directories and in the APK.

The movie-audio fallback vendors minimp3 at the revision recorded in
[vendor/minimp3/SOURCE.txt](vendor/minimp3/SOURCE.txt), under CC0. Its license is
included in the source and APK. The original game files are not included.

For host-side tests, see [tests/README.md](tests/README.md).
