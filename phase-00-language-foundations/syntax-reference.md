# C++ Syntax Reference

Use this page as a lookup sheet. It is not a substitute for typing the examples.

## Program

```cpp
#include <iostream>

int main() {
    std::cout << "Hello\n";
    return 0;
}
```

## Variables And Constants

```cpp
int quantity = 10;
double price{99.50};
bool accepted = true;
char side = 'B';
std::string symbol = "AAPL";

const double fee = 2.50;
constexpr int trading_days = 252;

quantity = 20;
```

## Output And Input

```cpp
std::cout << "Price: " << price << '\n';
std::cerr << "Invalid input\n";

std::cin >> symbol;
std::cin >> price >> quantity;
```

## Arithmetic And Updates

```cpp
double sum = left + right;
double difference = left - right;
double product = left * right;
double quotient = left / right;
int remainder = left_int % right_int;

total += value;
total -= value;
++count;
--count;
```

## Comparisons And Logic

```cpp
left == right
left != right
left < right
left <= right
left > right
left >= right

condition_a && condition_b
condition_a || condition_b
!condition
```

## Decisions

```cpp
if (condition) {
    // ...
} else if (other_condition) {
    // ...
} else {
    // ...
}
```

```cpp
const double direction = is_buy ? 1.0 : -1.0;
```

```cpp
switch (side) {
    case Side::buy:
        break;
    case Side::sell:
        break;
}
```

## Loops

```cpp
for (int index = 0; index < 10; ++index) {
    // ...
}
```

```cpp
for (const double price : prices) {
    // ...
}
```

```cpp
while (condition) {
    // update something that can make condition false
}
```

## Functions

```cpp
double calculate_notional(double price, int quantity) {
    return price * quantity;
}
```

```cpp
void print_value(double value) {
    std::cout << value;
}
```

Declaration without definition:

```cpp
double calculate_notional(double price, int quantity);
```

Read-only larger parameter:

```cpp
void print_trade(const Trade& trade);
```

Modifiable reference parameter:

```cpp
void apply_fee(double& total, double fee);
```

Default argument:

```cpp
double calculate(double value, double fee = 0.0);
```

## Collections

```cpp
std::array<double, 3> prices{100.0, 101.0, 99.0};
std::vector<double> prices{100.0, 101.0};
prices.push_back(99.0);

prices[0];
prices.at(0);
prices.size();
prices.empty();
```

## Structs And Enums

```cpp
enum class Side { buy, sell };

struct Trade {
    std::string symbol;
    Side side;
    int quantity;
    double price;
};

const Trade trade{"AAPL", Side::buy, 10, 195.0};
std::cout << trade.symbol;
```

## References And Pointers

```cpp
double price = 100.0;

double& reference = price;
const double& read_only_reference = price;

double* pointer = &price;
double value = *pointer;

double* empty_pointer = nullptr;
```

## Headers And Namespaces

```cpp
#pragma once

namespace learncpp::example {

double calculate(double value);

}
```

```cpp
#include "example.hpp"
#include <iostream>

learncpp::example::calculate(10.0);
```

## Exceptions

```cpp
if (quantity <= 0) {
    throw std::invalid_argument("quantity must be positive");
}
```

```cpp
try {
    run_calculation();
} catch (const std::exception& error) {
    std::cerr << error.what() << '\n';
}
```

## Casts

```cpp
double count_as_double = static_cast<double>(count);
```

Prefer named C++ casts such as `static_cast` over C-style casts.

## Common Punctuation

| Symbol | Common meaning |
| --- | --- |
| `;` | ends a statement or declaration |
| `{ }` | block, function body, or initialization |
| `( )` | function parameters/call arguments or condition |
| `[ ]` | collection indexing |
| `< >` | template arguments or header include |
| `::` | select a name from a namespace, type, or enum |
| `.` | select a member from an object |
| `&` | reference type or address-of expression |
| `*` | pointer type, dereference, or multiplication |
| `"` | string literal |
| `'` | character literal |
| `//` | comment to end of line |

## Frequent Beginner Errors

```cpp
if (quantity = 10)     // wrong: assignment
if (quantity == 10)    // right: comparison
```

```cpp
std::cout << "Hello\n"   // wrong: missing ;
std::cout << "Hello\n";  // right
```

```cpp
std::string symbol = 'AAPL';  // wrong: single quotes are one character
std::string symbol = "AAPL";  // right
```

```cpp
prices[prices.size()]       // wrong: one past the last element
prices[prices.size() - 1]   // last element when non-empty
```
