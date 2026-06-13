# 3. Expressions And Control Flow

## Expressions And Statements

An **expression** produces a value:

```cpp
market_price - trade_price
quantity > 0
```

A **statement** performs an action:

```cpp
const double change = market_price - trade_price;
std::cout << change << '\n';
```

Expressions are often nested inside statements.

## Comparisons

Comparison operators produce a `bool` value:

| Operator | Meaning |
| --- | --- |
| `==` | equal to |
| `!=` | not equal to |
| `<` | less than |
| `<=` | less than or equal to |
| `>` | greater than |
| `>=` | greater than or equal to |

Be careful: `=` assigns; `==` compares.

```cpp
quantity = 10;       // assign 10
quantity == 10;      // ask whether quantity equals 10
```

## Boolean Logic

```cpp
const bool valid_price = price > 0.0;
const bool valid_quantity = quantity > 0;
const bool valid_order = valid_price && valid_quantity;
```

| Operator | Meaning |
| --- | --- |
| `&&` | and: both sides must be true |
| `\|\|` | or: at least one side must be true |
| `!` | not: reverse true and false |

`&&` and `||` short-circuit. If the left side determines the result, the right
side is not evaluated.

## `if`, `else if`, And `else`

```cpp
if (daily_return > 0.01) {
    std::cout << "Bullish\n";
} else if (daily_return < -0.01) {
    std::cout << "Bearish\n";
} else {
    std::cout << "Flat\n";
}
```

The condition inside `()` must be convertible to `bool`. Exactly one branch in
this chain runs.

Braces create a block. Prefer braces even for one statement:

```cpp
if (quantity <= 0) {
    std::cerr << "Quantity must be positive.\n";
}
```

## Ordering Rules Matters

Conditions are checked from top to bottom. Put more specific or higher-priority
rules first:

```cpp
if (volatility >= 0.03) {
    // This rule wins before bullish/bearish thresholds are considered.
} else if (daily_return >= 0.01) {
    // ...
}
```

The same valid conditions in a different order can produce different behavior.
That is a semantic decision, not a syntax error.

## The Conditional Operator

The conditional, or ternary, operator chooses one of two values:

```cpp
const double direction = side_is_buy ? 1.0 : -1.0;
```

Read it as: if `side_is_buy` is true, use `1.0`; otherwise use `-1.0`.

Use it for small value choices. Use `if` when branches perform several actions.

## `switch`

`switch` selects a branch based on one integral or enum value:

```cpp
switch (side) {
    case Side::buy:
        std::cout << "Buy\n";
        break;
    case Side::sell:
        std::cout << "Sell\n";
        break;
}
```

`case` labels the possible values. `break` prevents execution from continuing
into the next case. Returning from each case also ends the branch:

```cpp
switch (side) {
    case Side::buy:
        return "Buy";
    case Side::sell:
        return "Sell";
}
return "Unknown";
```

## Repetition With `while`

```cpp
int day = 0;
while (day < 5) {
    std::cout << day << '\n';
    ++day;
}
```

A `while` loop checks its condition before every iteration. If the condition
never becomes false, the loop is infinite.

## Repetition With `for`

A traditional `for` loop combines initialization, condition, and update:

```cpp
for (int index = 0; index < 5; ++index) {
    std::cout << index << '\n';
}
```

Read it as:

1. create `index` at zero
2. continue while `index < 5`
3. run the body
4. increment `index`
5. repeat from step 2

## Range-Based `for`

When you need every value in a collection:

```cpp
for (const double price : prices) {
    std::cout << price << '\n';
}
```

This creates `price` for each element. Use a reference to avoid copying larger
objects such as strings:

```cpp
for (const std::string& symbol : symbols) {
    std::cout << symbol << '\n';
}
```

## Indexing

Collections count from zero:

```cpp
prices[0]  // first element
prices[1]  // second element
```

For a collection of size `N`, the final valid index is `N - 1`. Access outside
the valid range can cause undefined behavior.

## `break` And `continue`

`break` exits the nearest loop. `continue` skips to its next iteration:

```cpp
for (const double price : prices) {
    if (price <= 0.0) {
        continue;
    }
    std::cout << price << '\n';
}
```

Use them sparingly when they make the control flow clearer.

## Scope

A name declared inside braces exists only in that block:

```cpp
if (quantity > 0) {
    const double notional = price * quantity;
    std::cout << notional;
}

// notional does not exist here
```

Keeping variables in the smallest useful scope reduces accidental misuse.

## Practice

1. Print whether an integer is positive, negative, or zero.
2. Classify a return as bullish at `>= 0.01`, bearish at `<= -0.01`, or flat.
3. Print integers from 1 through 10 with `for`.
4. Sum the values in an array.
5. Count how many prices are above 100.
6. Change the order of two classifier rules and explain any behavior change.
