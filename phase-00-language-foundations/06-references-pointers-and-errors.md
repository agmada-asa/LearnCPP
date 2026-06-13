# 6. References, Pointers, And Errors

This chapter introduces the vocabulary needed to read the reference projects.
Phase 2 develops memory and ownership in much more depth.

## Objects, Values, And Addresses

When a program creates an object, that object occupies storage:

```cpp
double price = 100.0;
```

`price` names the object. Its value is `100.0`. The object also has a memory
address identifying where its storage begins.

## References

A reference is another name, or alias, for an existing object:

```cpp
double price = 100.0;
double& price_reference = price;

price_reference = 105.0;
```

Both names refer to the same object, so `price` is now `105.0`.

A reference must be initialized and normally cannot later be made to refer to a
different object.

### Const References

```cpp
void print_trade(const Trade& trade) {
    std::cout << trade.symbol;
}
```

This avoids copying `trade`, and `const` prevents the function from changing it.
This is the standard read-only parameter style for larger objects.

## Pointers

A pointer stores an address:

```cpp
double price = 100.0;
double* price_pointer = &price;
```

- `double*` means pointer to `double`.
- `&price` means address of `price`.
- `price_pointer` stores that address.

Dereference a pointer with `*` to access the pointed-to object:

```cpp
std::cout << *price_pointer;
*price_pointer = 105.0;
```

The `*` symbol has different meanings depending on context:

```cpp
double* pointer;  // part of a pointer declaration
*pointer;         // dereference expression
left * right;     // multiplication
```

## Null Pointers

A pointer may intentionally point to no object:

```cpp
double* price_pointer = nullptr;
```

Never dereference a null pointer. Check first:

```cpp
if (price_pointer != nullptr) {
    std::cout << *price_pointer;
}
```

References normally express "an object is required." Pointers can express "an
object may be absent" and can be redirected. Modern C++ uses smart pointers for
ownership; raw pointers are often non-owning.

## Lifetimes

An object's lifetime is the period during which it exists. Local variables
usually live until execution leaves their block:

```cpp
if (condition) {
    double price = 100.0;
}  // price's lifetime ends here
```

A pointer or reference used after the referred object's lifetime ends is
dangling. Using it is undefined behavior.

## Undefined Behavior

Some invalid operations have no required outcome in C++. Examples include:

- reading an uninitialized local variable
- indexing beyond an array's bounds
- dereferencing a null or dangling pointer
- signed integer overflow

The program might crash, appear to work, or behave differently after a small
change. Compiler warnings, tests, sanitizers, and careful ownership design help
find these bugs.

## Exceptions

An exception reports that a function cannot complete normally:

```cpp
#include <stdexcept>

double calculate(double price, int quantity) {
    if (price <= 0.0 || quantity <= 0) {
        throw std::invalid_argument("price and quantity must be positive");
    }
    return price * quantity;
}
```

`throw` stops the current path and searches for matching error-handling code.

Catch an exception:

```cpp
try {
    std::cout << calculate(-1.0, 10);
} catch (const std::invalid_argument& error) {
    std::cerr << error.what() << '\n';
}
```

The early projects use standard exceptions to reject invalid arguments. Phase 6
covers exception safety and design choices in depth.

## Compiler, Linker, And Run-Time Errors

### Compiler Error

The compiler cannot translate a source file:

```cpp
int quantity = 10  // missing semicolon
```

Start with the first reported error. Later messages may be consequences.

### Linker Error

A function was declared and called, but no matching definition was included in
the executable:

```text
undefined reference to calculate_notional(...)
```

Check spelling, parameter types, source files in CMake, and namespaces.

### Run-Time Failure

The executable begins running and then fails. Debuggers and sanitizers help
locate the operation.

### Logic Error

The program runs but computes the wrong result:

```cpp
const double pnl = market_price + trade_price;  // wrong formula
```

Tests compare actual behavior with expected behavior.

## Reading A Diagnostic

An error usually includes:

```text
path/to/file.cpp:12:18: error: expected ';' after expression
```

- file path: where the issue was found
- line and column: approximate location
- severity: error or warning
- message: what rule the compiler could not satisfy

Look at that line and the line immediately before it. A missing quote, brace, or
semicolon often causes the compiler to complain on the next line.

## Warnings

Warnings identify suspicious but technically compilable code. This repository
enables strict warnings. Treat them as useful review:

- unused variables may indicate unfinished logic
- signed/unsigned conversions may change comparisons
- narrowing conversions may lose information

Do not silence a warning until you understand why the operation is safe.

## Practice

1. Create an integer and a reference to it; modify it through the reference.
2. Create a pointer to the integer and print its address and value.
3. Set a pointer to `nullptr` and guard the dereference with `if`.
4. Write a function that throws for a non-positive quantity.
5. Trigger and fix one compiler error and one linker error.
