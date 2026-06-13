# CLI PnL Calculator

Build a command-line tool that calculates notional value, unrealized profit and
loss, percentage return, and break-even price for an equity position.

This guide explains the C++ syntax before using it. If variables, functions, or
`std::cout` are completely new, first read Phase 0 chapters 1 through 5.

## What You Are Building

For a position entered at `100.00`, currently trading at `110.00`, with a
quantity of `25` and fees of `2.50`, the program prints a report:

```text
Notional: $2500.00
Unrealized PnL: $247.50
Return: 9.90%
Break-even: $100.10
```

The formulas are:

```text
notional = trade price * quantity
long PnL = (market price - trade price) * quantity - fees
short PnL = (trade price - market price) * quantity - fees
return percent = PnL / notional * 100
```

## Concepts And Vocabulary

| Concept | Meaning in this project |
| --- | --- |
| variable | a named value such as `trade_price` |
| type | the kind of value, such as `double` or `int` |
| function | a named calculation that can receive inputs and return a result |
| parameter | a named input in a function definition |
| argument | a value supplied when calling a function |
| return value | the result sent back by a function |
| struct | a custom type grouping related report fields |
| enum | a type limited to named choices, here buy or sell |
| exception | a signal that valid calculation is impossible |

## Step 1: The Smallest Working Calculation

Start in one file:

```cpp
#include <iostream>

int main() {
    const double trade_price = 100.0;
    const double market_price = 110.0;
    const int quantity = 25;

    const double notional = trade_price * quantity;
    const double pnl = (market_price - trade_price) * quantity;

    std::cout << "Notional: $" << notional << '\n';
    std::cout << "PnL: $" << pnl << '\n';
}
```

### What `#include` Does

`#include <iostream>` makes the standard input/output declarations available.
Without it, the compiler does not know the name `std::cout`.

### What `main` Does

```cpp
int main() {
    // statements
}
```

Every executable C++ program has one `main` function. Execution begins there.
`int` means it returns an integer status to the operating system. Finishing
`main` without an explicit `return` is equivalent to returning zero, meaning
success.

### What A Variable Declaration Says

```cpp
const double trade_price = 100.0;
```

- `const` means the value cannot be changed after initialization.
- `double` stores a floating-point number.
- `trade_price` is the variable's name.
- `=` initializes it.
- `100.0` is the initial value.
- `;` ends the statement.

`quantity` is an `int` because share count is a whole number:

```cpp
const int quantity = 25;
```

### What `std::cout` Does

`std::cout` represents standard terminal output. The `<<` operator sends each
value to it:

```cpp
std::cout << "Notional: $" << notional << '\n';
```

The line sends a text label, then the numeric variable, then a newline
character. `std::` identifies `cout` as a name from the C++ standard library.

## Step 2: Move Calculations Into Functions

Functions make formulas reusable and testable:

```cpp
double calculate_notional(double price, int quantity) {
    return price * quantity;
}

double calculate_long_pnl(double trade_price, double market_price,
                          int quantity, double fees) {
    return (market_price - trade_price) * quantity - fees;
}
```

Read the first signature as:

> `calculate_notional` is a function returning `double`. It requires a `double`
> named `price` and an `int` named `quantity`.

Call the functions from `main`:

```cpp
const double notional = calculate_notional(trade_price, quantity);
const double pnl =
    calculate_long_pnl(trade_price, market_price, quantity, fees);
```

The names in the call are arguments. Their values are copied into the function's
parameters.

## Step 3: Represent Buy And Sell Safely

A position side has two valid choices. A scoped enum models this:

```cpp
enum class Side { buy, sell };
```

Create and compare enum values with the type name:

```cpp
const Side side = Side::buy;

if (side == Side::buy) {
    // long PnL
} else {
    // short PnL
}
```

The reference implementation converts side into a numeric direction:

```cpp
const double direction = side == Side::buy ? 1.0 : -1.0;
```

The conditional operator `condition ? value_if_true : value_if_false` selects
`1.0` for buy and `-1.0` for sell. That makes one PnL formula support both:

```cpp
const double pnl =
    direction * (market_price - trade_price) * quantity - fees;
```

For a sell, multiplying by `-1.0` reverses the price change.

## Step 4: Return Several Results With A Struct

A function normally returns one value. A struct groups related values into one
custom type:

```cpp
struct Report {
    double notional;
    double unrealized_pnl;
    double return_percent;
    double break_even_price;
};
```

Create a report by listing values in member order:

```cpp
return {notional, pnl, pnl / notional * 100.0, break_even};
```

Use the dot operator to access a member:

```cpp
std::cout << report.unrealized_pnl;
```

## Step 5: Validate Inputs

The calculation requires positive trade price and quantity, a non-negative
market price, and non-negative fees:

```cpp
if (trade_price <= 0.0 || market_price < 0.0 ||
    quantity <= 0 || fees < 0.0) {
    throw std::invalid_argument(
        "prices, quantity, and fees must be valid");
}
```

`||` means logical "or." If any condition is true, the inputs are invalid.

`throw` reports that the function cannot return a meaningful `Report`.
`std::invalid_argument` comes from `<stdexcept>`.

The caller may handle the error:

```cpp
try {
    const Report report = calculate(...);
    // print report
} catch (const std::invalid_argument& error) {
    std::cerr << error.what() << '\n';
    return 1;
}
```

The reference `main.cpp` uses known-valid values, so the project test checks the
invalid path instead.

## Step 6: Understand The Header

The project keeps reusable calculation code in `include/pnl.hpp`:

```cpp
#pragma once

#include <stdexcept>

namespace learncpp::pnl {

// Side, Report, and calculate live here.

}
```

- `#pragma once` prevents the header from being processed repeatedly.
- `<stdexcept>` declares `std::invalid_argument`.
- the namespace groups project names and avoids collisions.
- `learncpp::pnl::calculate(...)` is the fully qualified function name.

The function is marked `inline` because it is defined in a header included by
both the application and test source files.

This parameter has a default argument:

```cpp
double fees = 0.0
```

Callers may omit it:

```cpp
calculate(100.0, 110.0, 10, Side::buy);
```

or provide it:

```cpp
calculate(100.0, 110.0, 10, Side::buy, 2.5);
```

## Step 7: Format The Output

```cpp
#include <iomanip>

std::cout << std::fixed << std::setprecision(2);
```

`std::fixed` selects fixed-point notation. `std::setprecision(2)` displays two
digits after the decimal point for later floating-point output.

The setting remains active on that stream:

```cpp
std::cout << std::fixed << std::setprecision(2)
          << "Notional: $" << report.notional
          << "\nUnrealized PnL: $" << report.unrealized_pnl
          << '\n';
```

Long statements may be split across lines. C++ uses punctuation, not line
breaks, to determine where the statement ends.

## Step 8: Compile And Run

From the repository root:

```bash
cmake -S . -B build -DLEARNCPP_ENABLE_TESTS=OFF
cmake --build build --target p01_pnl_calculator
./build/phase-01-fundamentals/01-cli-pnl-calculator/p01_pnl_calculator
```

To build and run the tests:

```bash
cmake -S . -B build -DLEARNCPP_ENABLE_TESTS=ON
cmake --build build --target p01_pnl_calculator_tests
ctest --test-dir build -R p01_pnl_calculator --output-on-failure
```

## Reading The Test

```cpp
EXPECT_DOUBLE_EQ(
    100.0,
    learncpp::pnl::calculate(
        100.0, 110.0, 10, learncpp::pnl::Side::buy)
        .unrealized_pnl);
```

This test calculates PnL and compares the `unrealized_pnl` member with the
expected value `100.0`.

```cpp
EXPECT_THROW(
    learncpp::pnl::calculate(100.0, 110.0, 0,
                             learncpp::pnl::Side::buy),
    std::invalid_argument);
```

This test passes zero quantity and expects the function to throw the documented
exception.

## Checkpoints

- Long: entry `100`, market `110`, quantity `10` produces PnL `100`.
- Short: entry `100`, market `110`, quantity `10` produces PnL `-100`.
- Doubling quantity doubles notional and PnL.
- Fees reduce PnL for both sides.
- Zero or negative quantity is rejected.

## Exercises

1. Type the one-file version without looking at the reference.
2. Add `calculate_short_pnl`.
3. Ask the user for prices and quantity with `std::cin`.
4. Print a useful message when input fails.
5. Add a `Side` enum and replace separate long/short calls with one function.
6. Add a test proving fees change break-even price.
7. Add a test for negative fees.

## Common Mistakes

**Using integer division:** make percentage calculations with `double` values.

**Reversing short PnL:** a short profits when market price falls below trade
price.

**Comparing with `=`:** use `side == Side::buy`, not assignment.

**Omitting qualification:** outside the namespace, use
`learncpp::pnl::Side::buy` or a deliberate `using` declaration.

**Forgetting a header:** `std::cout`, formatting, and exceptions require their
corresponding standard headers.

## Portfolio Polish

After the learning version works, add interactive input, sample output, and
several trade scenarios to the project README. Explain assumptions such as no
tax, one aggregate fee, and no partial fills.
