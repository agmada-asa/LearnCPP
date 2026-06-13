# Portfolio and Position Model

Build a reusable model for positions and portfolios.

## What You Are Building

You will create a `Position` class and a `Portfolio` class. A portfolio owns multiple positions and can calculate total value, exposure by symbol, and portfolio-level return.

## C++ Concepts

- composition
- constructors
- copy constructors
- destructors
- public vs private members
- class invariants

## Finance Concepts

- positions
- portfolio value
- cost basis
- current market value
- unrealized PnL

## Implementation Path

1. Define a `Position` class.
2. Add methods for market value and PnL.
3. Define a `Portfolio` class that stores positions.
4. Add functions for total market value and total PnL.
5. Explore what happens when a portfolio is copied.
6. Document ownership and value semantics.

## Checkpoints

- A position should not have negative quantity unless you intentionally support shorts.
- Portfolio totals should equal the sum of position-level values.
- Copying a portfolio should not accidentally share mutable state.

## Tests To Add Later

- single-position value
- single-position PnL
- portfolio total value
- portfolio total PnL
- copied portfolio behavior

## Portfolio Polish

Add a sample portfolio and output report. This can become a strong foundation for later analytics and risk capstones.
