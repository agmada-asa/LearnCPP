# 2. Values, Variables, And Input

## Values Have Types

A value is a piece of data. Its **type** tells the compiler what kind of data it
is, how it may be used, and how much storage it generally needs.

Common beginner types:

| Type | Example | Purpose |
| --- | --- | --- |
| `int` | `25` | whole numbers |
| `double` | `101.75` | numbers with a fractional part |
| `bool` | `true` | true/false conditions |
| `char` | `'B'` | one character |
| `std::string` | `"AAPL"` | a sequence of characters |

Money is used in these early examples as `double` for simplicity. Real financial
systems often store exact decimal values or integer minor units because binary
floating-point cannot represent every decimal exactly.

## What Is A Variable?

A variable is a named piece of storage containing a value.

```cpp
int quantity = 10;
```

Read this declaration from left to right:

- `int`: the type
- `quantity`: the variable name
- `=`: initialize it with
- `10`: the initial value
- `;`: end the statement

Creating a variable is a **declaration**. Giving it its first value is
**initialization**.

Modern C++ also supports brace initialization:

```cpp
int quantity{10};
double price{99.50};
```

Braces reject some accidental narrowing conversions and are a good default.
This curriculum uses both common forms so you can read real code.

## Assignment Is Not Initialization

Initialization gives a variable its first value:

```cpp
int quantity = 10;
```

Assignment replaces the value later:

```cpp
quantity = 20;
```

The type is not repeated during assignment. Writing `int quantity = 20;` again
in the same scope attempts to declare another variable with the same name.

## Constants

Use `const` when a variable should not change after initialization:

```cpp
const double trade_price = 100.0;
```

The compiler rejects later assignment to `trade_price`. Constness communicates
intent and prevents accidental changes.

Use `constexpr` when a value can be calculated during compilation:

```cpp
constexpr double tax_rate = 0.20;
```

For now, think of `const` as read-only after creation and `constexpr` as a
compile-time constant. Later chapters add the precise details.

## Names

Names may contain letters, digits, and underscores, but cannot begin with a
digit. Keywords cannot be used as names.

```cpp
double market_price = 105.0;  // valid
double price2 = 105.0;        // valid
double 2price = 105.0;        // invalid
double return = 105.0;        // invalid: return is a keyword
```

Use descriptive `snake_case` names in this repository.

## Arithmetic

```cpp
const double notional = price * quantity;
const double change = market_price - trade_price;
const double average = total / count;
```

| Operator | Meaning |
| --- | --- |
| `+` | addition |
| `-` | subtraction |
| `*` | multiplication |
| `/` | division |
| `%` | integer remainder |

Parentheses make evaluation order explicit:

```cpp
const double pnl = (market_price - trade_price) * quantity;
```

## Integer Division

Dividing two integers produces an integer:

```cpp
int result = 5 / 2;  // result is 2
```

At least one operand must be floating-point to retain the fraction:

```cpp
double result = 5.0 / 2.0;  // result is 2.5
```

Convert explicitly when needed:

```cpp
double average = total / static_cast<double>(count);
```

`static_cast<double>(count)` produces a `double` representation of `count`.

## Updating Variables

These pairs are equivalent:

```cpp
total = total + price;
total += price;
```

```cpp
count = count + 1;
++count;
```

Other compound assignments include `-=`, `*=`, and `/=`.

## Type Inference With `auto`

`auto` asks the compiler to infer a variable's type from its initializer:

```cpp
const auto quantity = 10;     // int
const auto price = 100.0;     // double
```

It does not mean "no type." The compiler still chooses one exact type. While
learning, spelling out simple types can make code easier to understand. `auto`
becomes useful when a type is long or already obvious.

## Terminal Input

Include `<iostream>` and use `std::cin`:

```cpp
int quantity = 0;
std::cout << "Quantity: ";
std::cin >> quantity;
```

The `>>` operator extracts input from `std::cin` into the variable on its right.
The variable must already exist.

Read several whitespace-separated values:

```cpp
std::string symbol;
double price = 0.0;

std::cin >> symbol >> price;
```

Include `<string>` before using `std::string`.

## Checking Input

Input may fail if the user types text where a number is required:

```cpp
double price = 0.0;
std::cin >> price;

if (!std::cin) {
    std::cerr << "Expected a number.\n";
    return 1;
}
```

`std::cerr` is the standard error stream. `!std::cin` is true when the previous
input operation failed.

## Uninitialized Variables

Do not read an uninitialized local variable:

```cpp
int quantity;                 // no known value
std::cout << quantity;        // incorrect: undefined behavior
```

Initialize variables when you declare them:

```cpp
int quantity = 0;
```

## Practice

1. Calculate the value of 12 shares priced at 42.50.
2. Ask the user for an entry price, current price, and quantity.
3. Print `(current_price - entry_price) * quantity`.
4. Test the program with a price increase and a price decrease.
5. Enter a word when the program expects a number and add an error message.
