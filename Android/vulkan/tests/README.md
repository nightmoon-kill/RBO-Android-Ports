# Host checks

Run from Android/vulkan with a host C compiler and Python 3. Place generated
binaries under build/ (ignored). Substitute .dll or .dylib where appropriate.
The signature and interpreter checks require your own Expansion 3 executable;
movie checks require your own DATA/Movie/opening.mpg. Game files are not bundled.

```sh
mkdir -p build
cc -shared -fPIC -O2 native/companion_decode.c -o build/companion_decode.so
python tests/test_companion_decode.py build/companion_decode.so /path/to/RBO_EX3.exe
cc -shared -fPIC -O2 native/point_cheats.c -o build/point_cheats.so
python tests/test_point_cheats.py build/point_cheats.so /path/to/RBO_EX3.exe
cc -shared -fPIC -O2 -pthread native/asset_cache.c -o build/asset_cache.so
python tests/test_asset_cache.py build/asset_cache.so
cc -O2 -I native tests/test_draw_batch.c native/draw_batch.c -o build/test_draw_batch
build/test_draw_batch
cc -O2 -I native -I ../../RBOFFios_project tests/test_asset_io.c native/asset_io.c native/asset_cache.c -pthread -o build/test_asset_io
build/test_asset_io
cc -O2 -I native -I ../../RBOFFios_project tests/test_movie_audio.c native/movie_audio.c ../../RBOFFios_project/plm_impl.c -lm -o build/test_movie_audio
build/test_movie_audio /path/to/DATA/Movie/opening.mpg
cc -O2 -I native -I ../../RBOFFios_project tests/test_skill_quad.c native/skill_quad.c native/skill_runtime.c ../../RBOFFios_project/cpu.c -lm -o build/test_skill_quad
build/test_skill_quad /path/to/RBO_EX3.exe
```

The C test files explicitly enable assertions. The skill test executes the
original executable instructions in the repository interpreter and compares
memory, registers, flags and FPU state with the native path over 30,000 cases.
It also exercises the installed hook, disable, guard fallback and state restore.

LocalizationTest.java runs with AppLanguageCatalog.java and UiText.java in a
host JVM. test_packaged_apk.py accepts the final signed APK and checks it against
all rebuilt DEX and native files in build/. See each test source for arguments.
Android rendering and device speed should also be verified through actual play.


## LAN checks

Compile LanProtocol.java, LanPeer.java, LanFiles.java and tests/LanTest.java in a
host JVM (package com.nakpaaiyaa.rbo), then run com.nakpaaiyaa.rbo.LanTest.
It exercises real TCP loopback input exchange, P1/P2 assignment, room codes,
state-check mismatches, fragmented reads, single-write packets and temporary saves.

Build tests/test_lan_input.c with the native and RBOFFios_project include paths,
plus the host JDK's include and platform include directories. It tests the actual
native keyboard hook with a mock JVM transport, including solo bypass and disconnect.
These host checks do not measure Android audio or frame rate.

## Hybrid AOT checks

Install Capstone 5.x for regeneration checks, then run from Android/vulkan:

```sh
python tests/test_aot_generator.py /path/to/RBO_Ex3.exe
cc -O3 -ffp-contract=off -fno-strict-aliasing -I native -I build -I ../../RBOFFios_project tests/test_aot.c native/aot_runtime.c native/skill_runtime.c native/skill_quad.c -lm -o build/test_aot
build/test_aot /path/to/RBO_Ex3.exe
```

The generator test compares the checked-in output with a fresh translation,
rejects unsupported instructions/control flow, and emits synthetic instruction
fixtures into build/. The C test includes the production interpreter translation
unit and executes its actual fast/slow instruction dispatch. It compares all CPU
bytes (including flags, x87 state and instruction count) and the data/stack arena
over 30,000 real-function cases, 6,000 synthetic cases and 300,000 ALU cases.
Every instruction boundary of the small fixtures is checked as a budget yield.
Runtime checks cover the installed HLE chain together with skill_runtime, OFF,
old prologue and saved thunk resume, instruction-counter wrap, code signature
mismatch, bounds/code-write fallback and reserved-slot collisions.

The benchmark includes cpu_run, the installed jump, dispatch and signature
checks. It measures selected functions on the host, not whole-game frame rate.
See [AOT.md](../AOT.md) for scope and Android testing instructions.

## Full AOT checks

See [FULL_AOT.md](../FULL_AOT.md) for generation, complete-image host checks and
device activation. The first full build compiles 133 native page workers and can
take several minutes. Generate before starting compilers; use `--no-generate`
when checking another architecture in parallel. Cached objects avoid rebuilding
unchanged pages.

`test_full_aot.c` compares each generated instruction site with the actual
interpreter using controlled memory and CPU inputs. It reports verified states
and skipped invalid fixtures separately. Runtime checks cover whole functions,
HLE entry patches, nested guest callbacks, old prologue states, serialized CPU0
layout, strict code-change guards, Widescreen immediates, and OFF forwarding.
On x86-64 hosts it verifies FPREM1 results/quotient flags and SHLD carry against
hardware instructions. Deliberate code-corruption tests produce expected
`[Full AOT STOP]` messages; a successful test still exits zero.

The instruction-site differential pass marks every code page dirty to exercise
the 2.0.1 inline literal guards. Straight-run checks verify each budget/stop
boundary in a real hot allocator sequence, plus a changed middle instruction.
`bench_full_aot.c` links like `test_full_aot.c` and accepts the original EXE.
It reports three runs of 200,000 calls per case for the real draw-record allocator
and a vertex loop, on clean and deliberately changed code pages. The changed
byte is outside the executed function. Host microbenchmarks do not predict FPS.

For the Thai patch regression, see the overlay generation/link instructions in
[FULL_AOT.md](../FULL_AOT.md). `test_full_overlay.c` reuses the differential
fixtures and checks the two patched entry jumps, added instruction boundaries,
exact signature rejection, and all 128 overlay sites over 16,384 valid states.
Both the unmodified and locally Thai-patched EXEs are test inputs only.

`SoloControlsTest.java` runs with `SoloControls.java` and `LanFiles.java` in a host
JVM. It verifies preserved P1 settings, cleared P2/P3 bindings and preservation of
the original backup over repeated starts. The signed APK checks also require the
1.0.1 folder-selection, migration, storage-permission and launcher-refresh code.
