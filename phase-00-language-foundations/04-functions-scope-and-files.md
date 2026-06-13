# 4. Functions, Scope, And Files

## Why Functions Exist

A function gives a name to a calculation or action. Functions reduce repetition,
separate responsibilities, and let tests exercise logic without running the
whole application.

```cpp
double calculate_notional(double price, int quantity) {
    return price * quantity;
}
```

This function has:

- return type: `double`
- name: `calculate_notional`
- parameters: `double price` and `int quantity`
- body: code between `{` and `}`
- return statement: the value sent to the caller

## Calling A Function

```cpp
const double result = calculate_notional(100.0, 10);
```

The supplied values are **arguments**. During the call, `price` receives
`100.0` and `quantity` receives `10`. The returned result initializes `result`.

Parameters are variables local to the function.

## `void` Functions

A function returning no value uses `void`:

```cpp
void print_total(double total) {
    std::cout << "Total: " << total << '\n';
}
```

Call it as a statement:

```cpp
print_total(250.0);
```

## Declaration Before Use

The compiler must know a function's name and type before a call. A **function
declaration** introduces that information:

```cpp
double calculate_notional(double price, int quantity);

int main() {
    std::cout << calculate_notional(100.0, 10);
}

double calculate_notional(double price, int quantity) {
    return price * quantity;
}
```

The declaration ends with `;` and has no body. The later **definition** contains
the body. The declaration and definition must agree.

If the full definition appears before `main`, a separate declaration is not
needed in that file.

## Local And Global Scope

A local variable belongs to its block or function:

```cpp
double calculate_notional(double price, int quantity) {
    const double result = price * quantity;
    return result;
}
```

`price`, `quantity`, and `result` cease to exist after the call ends.

A name declared outside all functions has global or namespace scope. Avoid
mutable global variables while learning because any function can change them,
making behavior harder to reason about.

## Pass By Value

Ordinary parameters receive copies:

```cpp
void double_quantity(int quantity) {
    quantity *= 2;
}
```

Changing this local `quantity` does not change the caller's variable.

Small types such as `int`, `double`, `bool`, and enums are normally passed by
value.

## Pass By Reference

An `&` in a parameter type makes it an alias for the caller's object:

```cpp
void add_fee(double& total, double fee) {
    total += fee;
}
```

This function can modify the caller's `total`.

A const reference avoids copying and prevents modification:

```cpp
void print_symbol(const std::string& symbol) {
    std::cout << symbol;
}
```

This is common for strings, vectors, structs, and other larger objects.

## Default Arguments

A parameter may have a default:

```cpp
double calculate_total(double amount, double fee = 0.0) {
    return amount + fee;
}
```

Both calls are valid:

```cpp
calculate_total(100.0);       // fee is 0.0
calculate_total(100.0, 2.5);  // fee is 2.5
```

Default arguments are normally written in the declaration, not repeated in the
definition.

## Function Overloading

Several functions may share a name if their parameter lists differ:

```cpp
bool is_valid(int quantity);
bool is_valid(double price);
```

The compiler selects the matching overload from the arguments. Return type alone
cannot distinguish overloads.

## Header And Source Files

Small examples can live in one `.cpp` file. Larger programs separate interfaces
from implementation.

Header `include/calculations.hpp`:

```cpp
#pragma once

namespace finance {

double calculate_notional(double price, int quantity);

}
```

Source `src/calculations.cpp`:

```cpp
#include "calculations.hpp"

namespace finance {

double calculate_notional(double price, int quantity) {
    return price * quantity;
}

}
```

Application `src/main.cpp`:

```cpp
#include "calculations.hpp"

#include <iostream>

int main() {
    std::cout << finance::calculate_notional(100.0, 10) << '\n';
}
```

Headers commonly contain declarations. Source files contain definitions.
Templates and small `inline` functions are exceptions and often remain in
headers.

`#pragma once` asks the compiler to process that header once per translation
unit, preventing duplicate declarations caused by repeated inclusion.

Quotes and angle brackets communicate where an include comes from:

```cpp
#include "calculations.hpp"  // project header
#include <iostream>          // standard or installed header
```

## Namespaces

A namespace groups related names:

```cpp
namespace learncpp::pnl {

double calculate_notional(double price, int quantity);

}
```

Call the function with its qualified name:

```cpp
learncpp::pnl::calculate_notional(100.0, 10);
```

Avoid `using namespace std;`. It imports many names and can create collisions.
Writing `std::cout` and `std::string` makes their origin clear.

## `inline` In This Repository

Several project functions are fully defined in headers and begin with `inline`:

```cpp
inline double calculate(...) {
    // ...
}
```

Here `inline` allows the same header definition to appear in multiple compiled
source files without violating C++'s one-definition rules. It does not guarantee
that the compiler substitutes the function body at every call.

## Practice

1. Write `double square(double value)`.
2. Write `bool is_positive(int value)`.
3. Write `void print_price(const std::string& symbol, double price)`.
4. Declare a function above `main` and define it below `main`.
5. Move one function into a header and include it from a `.cpp` file.
6. Put the function in a namespace and call it with a qualified name.
