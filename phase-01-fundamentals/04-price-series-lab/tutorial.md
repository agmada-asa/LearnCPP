# Price Series Lab

Build utilities that analyze a fixed-size series of prices.

## Before You Start

You should know variables, functions, `if`, range-based `for`, `std::array`, and
structs. This tutorial first builds a beginner version using one fixed array.
The reference implementation then generalizes it with C++20 ranges and a
template. You are not expected to invent that generic version yet.

## What You Are Building

You will work with a small array of historical prices and calculate:

- first and last price
- simple return
- average price
- highest and lowest price
- maximum drawdown

This project turns loops and arrays into a real time-series analysis exercise.

## C++ Concepts

- C-style arrays
- `std::array`
- `std::string`
- `for`, `while`, and range-based `for`
- indexing
- helper functions

## Syntax You Need

### Create A Fixed Price Series

```cpp
#include <array>

constexpr std::array<double, 5> prices{
    100.0, 105.0, 102.0, 110.0, 99.0
};
```

`double` is the element type and `5` is the fixed number of elements.
`constexpr` means the array can be created during compilation and is read-only.

### Index Elements

```cpp
const double first = prices[0];
const double last = prices[prices.size() - 1];
```

Indexes begin at zero. The final index is one less than the size. Only use
`size() - 1` after establishing that the collection is not empty.

### Accumulate With A Loop

```cpp
double total = 0.0;

for (const double price : prices) {
    total += price;
}

const double average =
    total / static_cast<double>(prices.size());
```

`total += price` means `total = total + price`.
`static_cast<double>` ensures floating-point division.

### Track High And Low

Initialize from real data, not arbitrary guesses:

```cpp
double high = prices[0];
double low = prices[0];

for (const double price : prices) {
    if (price > high) {
        high = price;
    }
    if (price < low) {
        low = price;
    }
}
```

Initializing `low` to zero would be wrong for an all-positive series because no
price would be lower than zero.

### Calculate Maximum Drawdown

Drawdown is the percentage decline from a previous peak:

```cpp
double peak = prices[0];
double maximum_drawdown = 0.0;

for (const double price : prices) {
    if (price > peak) {
        peak = price;
    }

    const double current_drawdown = (peak - price) / peak;
    if (current_drawdown > maximum_drawdown) {
        maximum_drawdown = current_drawdown;
    }
}
```

The peak only moves upward. Every price is compared with the highest value seen
so far, not necessarily the overall high that occurs later.

### Return A Summary

```cpp
struct Summary {
    double simple_return;
    double average;
    double high;
    double low;
    double maximum_drawdown;
};
```

After calculating each field:

```cpp
return {
    simple_return,
    average,
    high,
    low,
    maximum_drawdown
};
```

## Finance Concepts

- price series
- simple return
- high and low
- drawdown
- basic descriptive analytics

## Implementation Path

1. Start with a fixed `std::array<double, 5>`.
2. Print the first and last values.
3. Calculate simple return: `(last - first) / first`.
4. Write a loop to calculate total and average.
5. Track high and low in the same loop.
6. Add a running peak and maximum drawdown.
7. Group the results in `Summary`.
8. Reject empty data and non-positive prices.
9. Only after that works, read the generic reference implementation.

## Understanding The Generic Reference

The header begins:

```cpp
template <std::ranges::forward_range Range>
Summary summarize(const Range& prices)
```

This means `summarize` is a function template accepting different collection
types that satisfy the `forward_range` requirement. `Range` becomes the actual
collection type at compilation. The function takes it by const reference.

The reference uses:

```cpp
std::ranges::begin(prices)
std::ranges::end(prices)
std::ranges::prev(end)
std::max(left, right)
std::min(left, right)
```

These standard-library helpers make the same algorithm work with more than one
specific array size or collection type. The underlying loop and formulas are
the important fundamentals; templates and ranges are later-course topics.

## Build And Run

```bash
cmake --build build --target p01_price_series
./build/phase-01-fundamentals/04-price-series-lab/p01_price_series
```

## Checkpoints

- Increasing prices should produce positive return and zero drawdown.
- Falling prices should produce negative return and positive drawdown.
- The high should never be lower than the low.

## Common Mistakes

- Using the future overall high instead of the running peak for drawdown.
- Dividing integer totals by integer counts.
- Starting high or low from zero rather than the first price.
- Accessing the first element before checking for an empty collection.
- Treating a drawdown of `0.25` as `0.25%`; it represents `25%`.
- Feeling required to write the template version immediately. Build the fixed
  `std::array` version first.

## Tests To Add Later

- simple return
- average price
- high and low
- drawdown on rising series
- drawdown on falling series

## Portfolio Polish

Add a short explanation of why drawdown matters more than average return for risk-aware investors.
