# Phase 0: C++ Language Foundations

Start here if terms such as variable, function, compiler, parameter, loop, or
reference are new to you.

This phase is the textbook layer for the project curriculum. It explains what
the language features mean, shows the exact syntax, and gives you small programs
to type before the finance projects combine those features.

## Learning Order

1. [Program Anatomy](01-program-anatomy.md)
2. [Values, Variables, And Input](02-values-variables-and-input.md)
3. [Expressions And Control Flow](03-expressions-and-control-flow.md)
4. [Functions, Scope, And Files](04-functions-scope-and-files.md)
5. [Strings, Collections, And Custom Types](05-data-and-custom-types.md)
6. [References, Pointers, And Errors](06-references-pointers-and-errors.md)
7. [Syntax Reference](syntax-reference.md)
8. [Practice Exercises](exercises.md)

Read chapters 1 through 5 before Phase 1. Chapter 6 prepares you for Phase 2,
but its sections on compiler errors and exceptions are useful immediately.

## How The Examples Map To Chapters

| Executable | Source file | Main idea |
| --- | --- | --- |
| `foundation_first_program` | `examples/first_program.cpp` | program structure and output |
| `foundation_variables` | `examples/variables.cpp` | types, variables, constants, arithmetic |
| `foundation_input_output` | `examples/input_output.cpp` | terminal input and output |
| `foundation_control_flow` | `examples/control_flow.cpp` | decisions and loops |
| `foundation_functions` | `examples/functions.cpp` | parameters and return values |
| `foundation_collections` | `examples/collections.cpp` | strings, arrays, and vectors |
| `foundation_custom_types` | `examples/custom_types.cpp` | structs and scoped enums |
| `foundation_references_pointers` | `examples/references_pointers.cpp` | aliases and addresses |

Build them all from the repository root:

```bash
cmake -S . -B build -DLEARNCPP_ENABLE_TESTS=OFF
cmake --build build --parallel
```

Then run one, for example:

```bash
./build/phase-00-language-foundations/foundation_variables
```

## Ready For Phase 1?

You are ready when you can explain this program in your own words:

```cpp
#include <iostream>

double calculate_value(double price, int quantity) {
    return price * quantity;
}

int main() {
    const double price = 25.50;
    const int quantity = 4;

    if (quantity > 0) {
        std::cout << calculate_value(price, quantity) << '\n';
    }
}
```

You do not need perfect recall. You should know what each line is for and be
able to use the syntax reference when you forget punctuation.
