# Learn C++ Through Quant Finance

This repository is a beginner-friendly C++23 curriculum for learning modern C++
by building finance and quant engineering projects. It includes a language
primer for learners who have never programmed before, followed by progressively
larger projects.

The goal is not to collect toy syntax examples. Every project is designed to become one of:

- a public GitHub repository-worthy artifact
- a LinkedIn build post
- a CV bullet for quant engineering, trading technology, risk, analytics, or financial software roles

## Defaults

- Language standard: C++23
- Build system: CMake
- Test framework: GoogleTest
- Package/dependency strategy: CMake `FetchContent` while learning, replaceable with vcpkg/Conan later
- Style: small professional projects with README files, tests, clean interfaces, and explainable trade-offs

## Curriculum

0. `phase-00-language-foundations`: plain-language C++ textbook, syntax guide,
   exercises, and small compilable examples
1. `phase-01-fundamentals`: procedural C++ through pricing, PnL, validation, and
   time-series basics
2. `phase-02-memory`: pointers, references, lifetimes, stack/heap, and leak
   prevention through market-data structures
3. `phase-03-oop`: domain modeling for instruments, portfolios, brokerages, and
   feeds
4. `phase-04-stl`: containers, iterators, and algorithms through order books,
   portfolio analytics, and factor models
5. `phase-05-modern-cpp`: smart pointers, move semantics, lambdas, constexpr,
   and concepts in financial engines
6. `phase-06-advanced`: templates, exceptions, concurrency, atomics, and file
   I/O in high-performance systems
7. `phase-07-tooling-best-practices`: CMake, debugging, sanitizers, and
   GoogleTest
8. `phase-08-capstones`: portfolio-grade quant systems

See [docs/curriculum-map.md](docs/curriculum-map.md) for the full project map.

## Start Here If You Are New To Programming

Do not begin with the PnL calculator yet. Use this path:

1. Read [Getting Started](docs/getting-started.md) and build the repository.
2. Work through [Phase 0: Language Foundations](phase-00-language-foundations/README.md)
   in order.
3. Keep the [Syntax Reference](phase-00-language-foundations/syntax-reference.md)
   open while doing the exercises.
4. Type the examples yourself, change values, compile, and observe the result.
5. Continue to `phase-01-fundamentals` when you can write a small program with
   variables, decisions, loops, and functions without copying every line.

Reading code is useful, but typing and debugging it is where the language starts
to stick.

## Project Structure

Each project folder contains:

```text
README.md
tutorial.md
src/
include/
tests/
CMakeLists.txt
```

The `tutorial.md` is the main learning guide. Each project also includes a complete
reference implementation, a runnable example, focused GoogleTest coverage, and a
project README. Try building from the tutorial first, then compare your solution
with the reference code.

Phase 0 is organized as textbook chapters rather than portfolio projects. Its
`examples/` directory contains complete programs corresponding to the chapters.

## Build Everything

```bash
cmake -S . -B build -DLEARNCPP_ENABLE_TESTS=ON
cmake --build build --parallel
ctest --test-dir build --output-on-failure
```

To build without downloading GoogleTest:

```bash
cmake -S . -B build -DLEARNCPP_ENABLE_TESTS=OFF
cmake --build build --parallel
```

Run a Phase 0 example:

```bash
./build/phase-00-language-foundations/foundation_first_program
./build/phase-00-language-foundations/foundation_variables
./build/phase-00-language-foundations/foundation_control_flow
```
