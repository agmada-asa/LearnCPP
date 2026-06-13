# Practice Exercises

Create a temporary `.cpp` file for each exercise. Compile it directly or add it
to your own practice directory. Try each problem before reading the hints.

## 1. Receipt

Create variables for an item name, unit price, and quantity. Print the item and
total cost.

Expected shape:

```text
Notebook x 3
Total: 13.50
```

Hint: total is `unit_price * quantity`.

## 2. Interactive Position Value

Ask the user for a symbol, price, and quantity. Reject non-positive price or
quantity. Otherwise print notional value.

Concepts: `std::cin`, variables, `if`, `&&`.

## 3. Return Classifier

Ask for a daily return as a decimal. Print:

- `Bullish` at or above `0.01`
- `Bearish` at or below `-0.01`
- `Flat` otherwise

Test the exact boundaries.

## 4. Sum And Average

Store five prices in `std::array<double, 5>`. Use a loop to calculate their sum
and average.

Do not write `price1 + price2 + ...`; the point is to practice iteration.

## 5. Reusable PnL Functions

Write:

```cpp
double long_pnl(double entry, double market, int quantity);
double short_pnl(double entry, double market, int quantity);
```

For a long position, a rising market should be profitable. For a short position,
a falling market should be profitable.

## 6. Trade Type

Define:

```cpp
enum class Side { buy, sell };

struct Trade {
    std::string symbol;
    Side side;
    int quantity;
    double price;
};
```

Write functions to calculate notional and print the side.

## 7. Validation Errors

Create a `Trade` with an empty symbol and zero quantity. Add one error message to
a `std::vector<std::string>` for every invalid field, then print all messages.

This prepares you for the trade-ticket validator.

## 8. High And Low

Given an array of prices, track the highest and lowest values using a loop.
Initialize both from the first element rather than arbitrary numbers.

Explain why initializing `low` to `0.0` would be wrong for positive prices.

## 9. Deliberate Diagnostics

Starting from a working program, introduce and then fix each mistake:

1. missing semicolon
2. missing closing brace
3. misspelled variable
4. `=` instead of `==` in a condition
5. call to a declared function with no definition
6. index one past the end of an array

Classify each as a compiler, linker, run-time, or logic problem. The final one
may appear to work; that does not make it valid.

## 10. Mini Project

Build a command-line trade summary:

1. Read symbol, side (`B` or `S`), price, current market price, and quantity.
2. Validate the numeric inputs.
3. Use functions for notional and PnL.
4. Use `if` to select long or short PnL.
5. Print a labeled report.
6. Run at least four scenarios and record the expected result before execution.

When this feels manageable, continue to the Phase 1 CLI PnL Calculator. Its
tutorial adds a custom report type, scoped enum, exceptions, and tests.
