# Market Regime Classifier

Build a rule-based classifier that labels market days as bullish, bearish, volatile, or flat.

## Before You Start

You should be comfortable declaring variables, calling functions, comparing
numbers, and reading an `if` statement. Review Phase 0 chapters 2 through 4 if
those ideas are unfamiliar.

This project introduces two ways to make decisions:

- an `if` chain decides which regime applies
- a `switch` converts the resulting enum value to display text

## What You Are Building

You will write a program that takes daily return and volatility values, then classifies the market regime using transparent rules.

Example classifications:

- strong positive return: `Bullish`
- strong negative return: `Bearish`
- small move: `Flat`
- large absolute move or high volatility: `Volatile`

This gives you a gentle entry into decision logic while building something that resembles an explainable quant signal.

## C++ Concepts

- `if`, `else if`, and `else`
- relational operators
- logical operators
- `switch`
- `enum class`
- functions returning custom types

## Syntax You Need

### Define A Scoped Enum

```cpp
enum class MarketRegime {
    bullish,
    bearish,
    volatile_market,
    flat
};
```

An enum creates a type whose value must be one of the listed choices. Refer to a
choice with both the type and member name:

```cpp
MarketRegime regime = MarketRegime::bullish;
```

### Return An Enum From A Function

```cpp
MarketRegime classify(double daily_return, double volatility) {
    if (volatility >= 0.03) {
        return MarketRegime::volatile_market;
    }
    if (daily_return >= 0.01) {
        return MarketRegime::bullish;
    }
    if (daily_return <= -0.01) {
        return MarketRegime::bearish;
    }
    return MarketRegime::flat;
}
```

`return` ends the function immediately. Therefore, after the volatility branch
returns, later rules are not evaluated. This is how volatility gets priority.

### Combine Conditions

```cpp
if (volatility >= 0.03 ||
    daily_return >= 0.04 ||
    daily_return <= -0.04) {
    return MarketRegime::volatile_market;
}
```

`||` means "or." The branch runs if at least one comparison is true. C++ stops
evaluating as soon as one side is true.

### Convert A Regime To Text

```cpp
std::string_view to_string(MarketRegime value) {
    switch (value) {
        case MarketRegime::bullish:
            return "Bullish";
        case MarketRegime::bearish:
            return "Bearish";
        case MarketRegime::volatile_market:
            return "Volatile";
        case MarketRegime::flat:
            return "Flat";
    }
    return "Unknown";
}
```

`switch` compares one value against `case` labels. Each case returns, so no
`break` is needed. The final return keeps the function valid even if a future
enum value is not handled.

`std::string_view` is a lightweight view of text. It is safe here because the
function returns string literals, which exist for the whole program.

### Loop Through Examples

```cpp
constexpr std::array<double, 4> returns{
    0.025, -0.018, 0.001, 0.045
};

for (const double value : returns) {
    std::cout << value << '\t' << to_string(classify(value, 0.015))
              << '\n';
}
```

`std::array<double, 4>` is a fixed collection of four doubles. The range-based
`for` loop executes once for every value. `'\t'` prints a tab character.

## Finance Concepts

- daily returns
- volatility thresholds
- market regimes
- rule-based classification

## Implementation Path

1. Define `enum class MarketRegime`.
2. Write `classify` using only daily return and test bullish, bearish, and flat.
3. Add volatility as a second parameter.
4. Put the volatility rule first so it can override ordinary return rules.
5. Write `to_string` with a `switch`.
6. Store sample returns in `std::array` and print each classification.
7. Test values immediately below, at, and above every threshold.

## Build And Run

```bash
cmake --build build --target p01_market_regime
./build/phase-01-fundamentals/02-market-regime-classifier/p01_market_regime
```

With tests enabled:

```bash
cmake --build build --target p01_market_regime_tests
ctest --test-dir build -R p01_market_regime --output-on-failure
```

## Checkpoints

- A return of `0.025` should not be classified the same as `0.001`.
- Negative and positive thresholds should be symmetric unless you document otherwise.
- High volatility should override a small return if your rule says volatility dominates.

## Common Mistakes

- Writing `=` instead of `==` when comparing enum values.
- Testing bullish or bearish rules before the volatility override.
- Using percentages as whole numbers: `0.025` means `2.5%`.
- Forgetting that exact boundary behavior depends on `<` versus `<=`.
- Returning display strings directly from `classify`, which mixes calculation
  with presentation and makes the model harder to extend.

## Tests To Add Later

- bullish classification
- bearish classification
- flat classification
- volatility override
- threshold boundary cases

## Portfolio Polish

Include a chart-like text table of sample scenarios and explain that the classifier is intentionally interpretable rather than predictive.
