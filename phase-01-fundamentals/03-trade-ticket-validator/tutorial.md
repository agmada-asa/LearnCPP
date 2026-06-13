# Trade Ticket Validator

Build a pre-trade validator for order tickets before they are accepted by a trading system.

## Before You Start

Complete the PnL calculator and regime classifier first. This project combines
strings, enums, structs, boolean conditions, references, and a vector.

## What You Are Building

You will validate simple order tickets containing:

- symbol
- side
- quantity
- limit price
- order type

The program should reject invalid tickets and explain why. This is a realistic software pattern: financial systems often reject bad input before it can reach execution, risk, or settlement systems.

## C++ Concepts

- `std::string`
- functions and return values
- pass by value
- function overloading
- boolean expressions
- simple structs if you want an optional stretch

## Syntax You Need

### Model One Ticket

```cpp
enum class Side { buy, sell, unknown };
enum class OrderType { market, limit };

struct TradeTicket {
    std::string symbol;
    Side side;
    int quantity;
    double limit_price;
    OrderType type;
};
```

A struct creates one type from several related fields. The definition ends with
`;`. Construct a value in field order:

```cpp
const TradeTicket ticket{
    "AAPL",
    Side::buy,
    10,
    195.0,
    OrderType::limit
};
```

Access a field with `.`:

```cpp
ticket.symbol
ticket.quantity
```

### Accept A Read-Only Reference

```cpp
std::vector<std::string> validate(const TradeTicket& ticket)
```

`const TradeTicket&` means the function uses the caller's ticket without copying
it and promises not to modify it.

The return type, `std::vector<std::string>`, is a growable sequence of error
messages.

### Collect Every Error

```cpp
std::vector<std::string> errors;

if (ticket.symbol.empty()) {
    errors.emplace_back("symbol is required");
}

if (ticket.quantity <= 0) {
    errors.emplace_back("quantity must be positive");
}

return errors;
```

`errors` starts empty. `emplace_back` adds a string to its end. Independent `if`
statements allow several messages to be collected; an `else if` chain would
stop after the first matching branch.

### Check Whether Validation Passed

```cpp
const std::vector<std::string> errors = validate(ticket);

if (errors.empty()) {
    std::cout << "Accepted\n";
} else {
    std::cout << "Rejected\n";
}
```

The reference uses the shorter conditional operator:

```cpp
std::cout << (errors.empty() ? "Accepted" : "Rejected") << '\n';
```

Both versions have the same meaning.

### Print Error Messages

```cpp
for (const std::string& error : errors) {
    std::cout << "- " << error << '\n';
}
```

The const reference avoids copying each string during the loop.

## Finance Concepts

- order side
- quantity validation
- limit vs market order assumptions
- pre-trade checks
- rejection reasons

## Implementation Path

1. Define the two enums and `TradeTicket` struct.
2. Construct one valid ticket in `main`.
3. Write `validate` with only the symbol check.
4. Add side and quantity checks as separate `if` statements.
5. Require a positive price only when the order type is `limit`.
6. Return the complete vector of rejection reasons.
7. Print `Accepted` when the vector is empty; otherwise print every error.
8. Test a valid ticket and one ticket containing several errors.

The limit-price rule combines two conditions:

```cpp
if (ticket.type == OrderType::limit &&
    ticket.limit_price <= 0.0) {
    errors.emplace_back("limit price must be positive");
}
```

`&&` means both sides must be true.

## Build And Run

```bash
cmake --build build --target p01_ticket_validator
./build/phase-01-fundamentals/03-trade-ticket-validator/p01_ticket_validator
```

## Checkpoints

- Empty symbols should fail.
- Quantity `0` should fail.
- A limit order with a non-positive price should fail.
- A valid buy order should pass.

## Common Mistakes

- Using `else if` and therefore returning only one error.
- Requiring a limit price for a market order.
- Passing `TradeTicket` by value when the function only needs to read it.
- Treating `errors.empty()` as an error condition; empty means validation passed.
- Forgetting `#include <string>` or `#include <vector>`.

## Tests To Add Later

- valid ticket
- invalid symbol
- invalid side
- invalid quantity
- invalid limit price
- multiple rejection reasons

## Portfolio Polish

Show before-and-after examples of accepted and rejected tickets. A strong README can frame this as a tiny pre-trade risk-control component.
