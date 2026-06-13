# CMake Professional Template

Create a reusable professional C++23 project template.

## What You Are Building

You will build a template repository layout for future quant C++ projects. It should support libraries, command-line apps, tests, warnings, and optional tooling.

## C++ Concepts

- project structure
- library targets
- executable targets
- include directories
- compiler options
- dependency management

## Tooling Concepts

- CMake targets
- `FetchContent`
- CTest
- GoogleTest integration
- build directories

## Implementation Path

1. Create a library target.
2. Create an app target that links to the library.
3. Create a test target with GoogleTest.
4. Add compiler warning options.
5. Add CTest discovery.
6. Document the build commands.

## Checkpoints

- Source files should not be included by tests directly when a library target is appropriate.
- Includes should work from public headers.
- Tests should run with `ctest`.

## Tests To Add Later

This project is mostly infrastructure, but include one small example library function and test it.

## Portfolio Polish

Make this your reusable template for future public repos. Add a README with build, test, clean, and troubleshooting commands.
