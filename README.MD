# Obeyan

Initial skeleton for the Obeyan engine/runtime and `obcon` CLI.

Current structure:

```text
engine/
  include/obeyan/     public engine headers
  src/core/           shared low-level utilities
  src/platform/       platform dispatch boundary
  src/runtime/        engine lifecycle shell

platforms/
  common/include/     shared platform backend contracts
  desktop_sdl/        desktop backend placeholder
  web_emscripten/     web backend placeholder
  esp32/              console backend placeholder + static-dispatch hook

tools/
  obcon/              CLI entrypoint placeholder
```

The platform layer supports two shapes:

1. Dynamic dispatch through `ObPlatformOps` for desktop/web and flexible host builds.
2. Static dispatch through `ob_platform_backend_*` symbols for single-target builds where console code may want direct calls instead of per-frame function-pointer dereferences.

## VS Code + clangd

Recommended setup:

1. Install `clang`, `clangd`, `cmake`, and `ninja`.
2. In VS Code install:
   - `llvm-vs-code-extensions.vscode-clangd`
   - `ms-vscode.cmake-tools`
   - `twxs.cmake`
   - `tamasfe.even-better-toml`
3. Open the workspace and select the `dev` CMake preset.

This repo includes:

- `CMakePresets.json` to generate a Clang + Ninja build in `build/dev`
- `.clangd` pointing `clangd` at that compilation database
- `.vscode/settings.json` to make CMake Tools configure on open

Notes:

- For this repo, the default `dev` preset uses `clang` as the compiler and Ninja as the generator.
- For `clangd`, prefer the Ninja preset over the Visual Studio generator because `compile_commands.json` is the most reliable source of truth for the LSP.
- You do not strictly need Ninja for CMake itself, but it is the cleanest option for `clangd` + VS Code on Windows.

## Build, Run, Debug

Terminal:

```powershell
cmake --preset dev
cmake --build --preset build-dev
.\build\dev\tools\obcon\obcon.exe
```

VS Code with CMake Tools:

1. Select the `dev` configure preset.
2. Run `CMake: Configure`.
3. Run `CMake: Select Launch Target` and choose `obcon`.
4. Use `CMake: Build`, `CMake: Run Without Debugging`, or `CMake: Debug`.

VS Code also includes `.vscode/launch.json` with:

- `Debug active CMake target` for whichever launch target CMake Tools has selected
- `Debug obcon` for the current fixed executable path

On Windows, `cppvsdbg` is the easiest debugger choice here because the Clang build already emits CodeView debug info compatible with the Visual Studio debugger.
