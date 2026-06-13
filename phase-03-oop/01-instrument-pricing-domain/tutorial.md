# Instrument Pricing Domain

Model basic financial instruments with classes and pricing behavior.

## What You Are Building

You will create classes for simple instruments such as equities, bonds, and cash positions. Each class should store relevant data and expose methods for valuation or display.

## C++ Concepts

- classes and objects
- member variables
- member functions
- constructors
- access modifiers
- encapsulation

## Finance Concepts

- instrument identity
- market price
- face value
- coupon basics
- valuation inputs

## Implementation Path

1. Create an `Equity` class with symbol, shares, and market price.
2. Add methods for market value and display name.
3. Create a `Bond` class with face value, coupon rate, and clean price.
4. Keep data private and expose behavior through public functions.
5. Compare free functions with member functions.
6. Add simple validation in constructors.

## Checkpoints

- Invalid objects should be hard to create.
- Methods should read like financial behavior, not raw data access.
- The class interface should be smaller than the implementation details.

## Tests To Add Later

- equity market value
- bond notional value
- constructor validation
- display helpers

## Portfolio Polish

Frame this as the start of a financial domain model. Include a class diagram or simple text architecture summary.
