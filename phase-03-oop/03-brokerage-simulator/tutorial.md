# Brokerage Simulator

Simulate order submission, fills, account balances, and brokerage fees.

## What You Are Building

You will model a small brokerage system with accounts, orders, fills, and fee models. The emphasis is on object-oriented design rather than market realism.

## C++ Concepts

- inheritance
- virtual functions
- pure virtual functions
- abstract classes
- `override`
- protected members

## Finance Concepts

- order lifecycle
- fills
- commissions and fees
- account cash
- buying power basics

## Implementation Path

1. Create an abstract `FeeModel` interface.
2. Implement fixed-fee and percentage-fee models.
3. Create `Order` and `Fill` types.
4. Create an `Account` class that applies fills.
5. Let the simulator use a polymorphic fee model.
6. Print a session report showing orders, fills, fees, and cash.

## Checkpoints

- Different fee models should change final cash.
- The simulator should depend on the interface, not concrete fee classes.
- Invalid orders should not mutate account state.

## Tests To Add Later

- fixed fee calculation
- percentage fee calculation
- successful fill updates cash
- rejected order leaves cash unchanged
- polymorphic fee behavior

## Portfolio Polish

Make this project about clean financial system design. A short UML-style diagram would make the public repo much easier to understand.
