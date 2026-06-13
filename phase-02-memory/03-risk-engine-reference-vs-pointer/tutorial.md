# Risk Engine Reference vs Pointer

Build a tiny risk engine that updates portfolio metrics using both references and pointers.

## What You Are Building

You will calculate and update a `RiskMetrics` object containing exposure, PnL, drawdown, and leverage. The same update operation will be written twice: once with references and once with pointers.

## C++ Concepts

- pass by reference
- pass by pointer
- dereferencing
- null checks
- mutation through function parameters
- API design trade-offs

## Finance Concepts

- portfolio exposure
- leverage
- PnL
- risk metric updates

## Implementation Path

1. Define a `RiskMetrics` struct.
2. Write an update function that takes a reference.
3. Write an update function that takes a pointer.
4. Add a null check to the pointer version.
5. Compare call sites in `main`.
6. Write notes on when each API communicates intent better.

## Checkpoints

- The reference version should assume a valid object.
- The pointer version should handle `nullptr`.
- Both versions should produce identical updates for valid input.

## Tests To Add Later

- reference update changes metrics
- pointer update changes metrics
- null pointer does not crash
- leverage calculation handles zero equity

## Portfolio Polish

Make the README about C++ API design in financial systems. This is the kind of topic that can become a concise LinkedIn engineering post.
