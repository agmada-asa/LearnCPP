# Sanitizer Risk Lab

Use sanitizers to find unsafe behavior in risk calculations.

## What You Are Building

You will create a small risk calculation program with deliberate memory and undefined-behavior bugs, then use compiler sanitizers to catch and fix them.

## C++ Concepts

- undefined behavior
- out-of-bounds access
- use-after-free
- integer issues
- memory leaks

## Tooling Concepts

- AddressSanitizer
- UndefinedBehaviorSanitizer
- sanitizer compiler flags
- debug builds
- failure interpretation

## Implementation Path

1. Add a flawed risk calculation with an array bounds bug.
2. Add a flawed allocation path with a leak.
3. Enable sanitizer flags in CMake.
4. Run the failing program.
5. Interpret sanitizer output.
6. Fix the bugs.
7. Keep regression tests for the corrected behavior.

## Checkpoints

- Sanitizer output should identify a concrete source location.
- The fixed version should run cleanly.
- The README should explain the bug in plain English.

## Tests To Add Later

- valid risk calculation
- empty inputs
- boundary-sized inputs
- corrected allocation lifecycle

## Portfolio Polish

This is a strong quality-engineering artifact. Include before-and-after sanitizer snippets without overwhelming the reader.
