# Constexpr Financial Math

Build a compile-time financial math utility library.

## What You Are Building

You will implement small financial math helpers that can run at compile time where possible.

Examples:

- rate conversion
- simple and compound interest
- basis-point conversion
- day-count assumptions
- compile-time validation of constants

## C++ Concepts

- `constexpr`
- `consteval`
- `constinit`
- compile-time evaluation
- `static_assert`

## Finance Concepts

- basis points
- compounding
- annualized rates
- day-count conventions
- numerical assumptions

## Implementation Path

1. Implement basis-point conversion helpers.
2. Implement simple interest and compound interest functions.
3. Mark pure functions `constexpr`.
4. Add `static_assert` checks for compile-time behavior.
5. Use `consteval` for values that must be compile-time only.
6. Compare compile-time and runtime usage.

## Checkpoints

- Compile-time assertions should fail for incorrect formulas.
- Runtime usage should still be ergonomic.
- Units and assumptions should be documented.

## Tests To Add Later

- bps to decimal
- decimal to bps
- simple interest
- compound interest
- invalid compile-time assumptions

## Portfolio Polish

This can become a small header-only library. Include documentation that highlights correctness, units, and compile-time safety.
