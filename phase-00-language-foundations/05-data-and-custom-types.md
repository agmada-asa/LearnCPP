# 5. Strings, Collections, And Custom Types

## `std::string`

Include `<string>`:

```cpp
#include <string>

std::string symbol = "AAPL";
```

Useful operations:

```cpp
symbol.empty()       // true if it contains no characters
symbol.size()        // number of characters
symbol[0]            // first character, if not empty
symbol + " order"    // produce a combined string
```

`std::string` owns its text and may change size. A string literal such as
`"AAPL"` is not itself a `std::string`, though it can initialize one.

## Fixed-Size Arrays

`std::array` stores a fixed number of elements whose type and size are known at
compile time:

```cpp
#include <array>

std::array<double, 3> prices{100.0, 101.5, 99.0};
```

- `double` is the element type.
- `3` is the number of elements.
- the braces contain initial values.

Access and iterate:

```cpp
std::cout << prices[0];

for (const double price : prices) {
    std::cout << price << '\n';
}
```

`prices.size()` returns the number of elements. `prices.at(index)` performs a
checked access and throws if the index is invalid; `prices[index]` does not.

## Dynamic-Size Vectors

`std::vector` stores a sequence that can grow and shrink:

```cpp
#include <vector>

std::vector<double> prices{100.0, 101.5};
prices.push_back(99.0);
```

Common operations:

```cpp
prices.empty()
prices.size()
prices.front()
prices.back()
prices.push_back(102.0)
```

Use `std::array` when the size is fixed and meaningful. Use `std::vector` for a
run-time number of elements.

## C-Style Arrays

Older C++ code may use:

```cpp
double prices[3]{100.0, 101.5, 99.0};
```

You should recognize this syntax, but prefer `std::array` in new code because it
has a proper type, knows its size, and works cleanly with standard algorithms.

## Structs

A `struct` groups related values into one custom type:

```cpp
struct Trade {
    std::string symbol;
    int quantity;
    double price;
};
```

The definition ends with `;`. Create and access an object:

```cpp
const Trade trade{"AAPL", 10, 195.0};

std::cout << trade.symbol;
std::cout << trade.quantity;
```

The dot operator selects a member. The values inside the initialization braces
follow the member declaration order.

A struct answers "what data belongs together?" A function answers "what
operation should be performed?"

## Scoped Enums

An enum defines a type with a small, named set of possible values:

```cpp
enum class Side { buy, sell };
```

Create and compare values:

```cpp
const Side side = Side::buy;

if (side == Side::buy) {
    std::cout << "Long direction\n";
}
```

`enum class` is safer than a plain `enum` because its names stay scoped and do
not silently behave like arbitrary integers.

Enums are useful when a value must be exactly one choice from a known set:
order side, order type, status, or market regime.

## Returning A Struct

A function can return several related results in a struct:

```cpp
struct Summary {
    double high;
    double low;
};

Summary summarize(double first, double second) {
    if (first > second) {
        return {first, second};
    }
    return {second, first};
}
```

`return {first, second};` constructs a `Summary` in member order.

## `std::string_view`

`std::string_view` is a lightweight, non-owning view of existing character data:

```cpp
#include <string_view>

std::string_view to_string(Side side) {
    if (side == Side::buy) {
        return "Buy";
    }
    return "Sell";
}
```

It is efficient for returning string literals because no new string allocation
is required. Since it does not own the characters, it must not outlive the text
it views. String literals live for the whole program, so this example is safe.

## Templates: Recognize The Syntax

This is a template parameter list:

```cpp
template <typename T>
T larger(T left, T right) {
    return left > right ? left : right;
}
```

A template describes a family of functions or types. The compiler creates a
matching version when it sees a use. You do not need to write templates for the
first three projects, but Phase 1's price-series reference uses a constrained
template so it can accept different range types. Phase 6 teaches templates in
depth.

## Choosing A Type

Ask these questions:

1. Is it one whole number? Consider `int`.
2. Is it a fractional numeric measurement? Consider `double`.
3. Is it true or false? Use `bool`.
4. Is it text? Use `std::string`.
5. Is it one of a small set of named states? Use `enum class`.
6. Do several fields describe one thing? Use a `struct`.
7. Is it a fixed sequence? Use `std::array`.
8. Is it a variable-length sequence? Use `std::vector`.

## Practice

1. Create a `Trade` struct with symbol, quantity, and price.
2. Create `enum class Side { buy, sell };` and add it to `Trade`.
3. Write a function that accepts `const Trade&` and returns notional.
4. Store three symbols in a `std::array`.
5. Store user-entered prices in a `std::vector`.
6. Loop over the collection and calculate an average.
