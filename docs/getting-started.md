# Getting Started

This guide assumes you have never compiled a C++ program before.

## What You Need

A C++ program begins as text in a source file, usually ending in `.cpp`. A
compiler translates that text into an executable program your computer can run.
This repository uses:

- a C++ compiler such as Clang, GCC, or MSVC
- CMake to describe how the files should be compiled
- a terminal to run build commands and programs

Check that CMake and a compiler are available:

```bash
cmake --version
c++ --version
```

On macOS, install Apple's command-line developer tools if `c++` is missing:

```bash
xcode-select --install
```

On Ubuntu or Debian:

```bash
sudo apt update
sudo apt install build-essential cmake
```

On Windows, install Visual Studio with the "Desktop development with C++"
workload, then use its Developer PowerShell.

## Build The Repository

Run these commands from the repository root:

```bash
cmake -S . -B build -DLEARNCPP_ENABLE_TESTS=OFF
cmake --build build --parallel
```

The first command is the **configure step**:

- `-S .` says the source is the current directory.
- `-B build` says generated build files belong in the `build` directory.
- tests are disabled initially so no test dependency needs to be downloaded.

The second command is the **build step**. It invokes the compiler for you.

Run the first tiny program:

```bash
./build/phase-00-language-foundations/foundation_first_program
```

Windows executables may be inside a configuration directory:

```powershell
.\build\phase-00-language-foundations\Debug\foundation_first_program.exe
```

## Compile One File Directly

CMake is how the complete repository is built, but compiling one file directly
makes the process easier to understand:

```bash
c++ -std=c++23 phase-00-language-foundations/examples/first_program.cpp \
    -o first_program
./first_program
```

The compiler reads `first_program.cpp`. The `-o first_program` option names
the executable. `-std=c++23` requests the C++23 language standard.

## The Edit-Compile-Run Loop

Programming normally follows this loop:

1. Edit a `.cpp` or `.hpp` file.
2. Compile it.
3. Read any compiler errors from top to bottom.
4. Fix the first meaningful error.
5. Compile again.
6. Run the program.
7. Compare the result with what you expected.

A compiler error is not a failed attempt. It is a precise, if sometimes
unfriendly, description of where the compiler stopped understanding your code.

## Three Kinds Of Problems

**Compile-time error:** the program breaks a language rule, such as omitting a
semicolon or using a name that was never declared. No executable is produced.

**Run-time error:** the program compiles but fails while running, perhaps because
it divides by zero or accesses invalid memory.

**Logic error:** the program runs but produces the wrong answer. For example,
using `market_price + trade_price` when the formula requires subtraction.

Tests are especially useful for finding logic errors.

## Enabling Tests

After the basic examples build, configure with tests enabled:

```bash
cmake -S . -B build -DLEARNCPP_ENABLE_TESTS=ON
cmake --build build --parallel
ctest --test-dir build --output-on-failure
```

GoogleTest may be downloaded during configuration.

## How To Study Each Chapter

For every complete code example:

1. Read it once without typing.
2. Type it into a temporary file rather than pasting it.
3. Predict the output.
4. Compile and run it.
5. Change one thing and predict the new result.
6. Deliberately remove a semicolon or misspell a name and read the error.
7. Complete the chapter exercises without looking at the solution program.

The goal is not to memorize punctuation. The goal is to recognize recurring
patterns and know how to ask the compiler for feedback.
