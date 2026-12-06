# C++ Project

Small, self-contained CMake template project you can reuse as a starting point.

## Overview

- Project name: `app` (see `CMakeLists.txt`)
- Library target: `app-lib` (built from `src/lib/*.cpp`)
- Executable target: `app.out` (built from `src/main.cpp`)

## Prerequisites

- Linux / macOS / Windows (with a proper shell)
- CMake >= 3.15
- A C++ compiler (g++, clang++)

## Quick start — build and run

1. Configure and build in a `build/` directory:

```bash
cmake -S . -B build -DCMAKE_BUILD_TYPE=Release
cmake --build build --config Release
```

2. Run the executable:

```bash
./build/app.out
```

## Install into a local `dist/` tree

This project uses a `dist` layout under the source root by default in the CMake files.

```bash
# build (if not already built)
cmake -S . -B build -DCMAKE_BUILD_TYPE=Release
cmake --build build --config Release

# install into ./dist
cmake --install build --prefix "${PWD}/dist"

# inspect
ls -R dist
```

The install tree will contain `bin/`, `lib/`, and `include/` depending on the targets and install rules.

## Create a distributable package (tar/zip) using CPack

If you add the CPack snippet to your `CMakeLists.txt` (see below), you can create TGZ/ZIP packages:

```bash
cmake -S . -B build -DCMAKE_BUILD_TYPE=Release
cmake --build build --config Release
cd build
cpack -G TGZ
# or: cpack -G ZIP
```

Packages are placed in `build/` (or `build/packages`) depending on CPACK settings.

## Producing a static library (`.a`)

To build a static archive instead of a shared/auto library, change the library command in `CMakeLists.txt` to `STATIC`.

Replace the existing `add_library(...)` line with this snippet:

```cmake
# produce a static archive (.a)
file(GLOB LIB_FILES ${CMAKE_CURRENT_SOURCE_DIR}/src/lib/*.cpp)
add_library(app-lib STATIC ${LIB_FILES})
target_include_directories(app-lib PUBLIC ${CMAKE_CURRENT_SOURCE_DIR}/src/include)
set_target_properties(app-lib PROPERTIES ARCHIVE_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/lib)
```

If you prefer to compile object files and then archive them (keeps `.o` artifacts):

```cmake
add_library(app-obj OBJECT ${LIB_FILES})
target_include_directories(app-obj PUBLIC ${CMAKE_CURRENT_SOURCE_DIR}/src/include)
add_library(app-lib STATIC $<TARGET_OBJECTS:app-obj>)
set_target_properties(app-lib PROPERTIES ARCHIVE_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/lib)
```

## Recommended CPack snippet (paste near end of `CMakeLists.txt`)

```cmake
include(InstallRequiredSystemLibraries)
set(CPACK_PACKAGE_NAME "app")
set(CPACK_PACKAGE_VERSION "0.1.0")
set(CPACK_GENERATOR "TGZ;ZIP")
set(CPACK_OUTPUT_FILE_PREFIX "${CMAKE_BINARY_DIR}/packages")
include(CPack)
```

## Using this repo as a template

- Update `project(...)` name in `CMakeLists.txt`.
- Search & replace `app`, `app-lib`, and `app.out` to your new project names.
- Remove example source or add your own under `src/` and `include/`.

## Useful commands summary

```bash
# configure + build
cmake -S . -B build -DCMAKE_BUILD_TYPE=Release
cmake --build build --config Release

# install into local dist
cmake --install build --prefix "${PWD}/dist"

# package (after adding CPack in CMakeLists)
cd build; cpack -G TGZ
```

## Where headers live

This template installs headers from `src/include/` by default — change paths in `CMakeLists.txt` if you prefer a top-level `include/`.

## Troubleshooting

- If CMake can't find your compiler, ensure `cc`/`c++` are on `PATH` or set `CMAKE_C_COMPILER`/`CMAKE_CXX_COMPILER`.
- If a target fails to link, verify `target_link_libraries()` uses correct target names.

---

Happy hacking — copy this repo as a starting template for new C++ projects.
