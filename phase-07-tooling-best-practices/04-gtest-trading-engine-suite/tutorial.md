# GoogleTest Trading Engine Suite

Build a professional unit test suite for trading logic.

## What You Are Building

You will create a small trading-engine library and test it thoroughly with GoogleTest. The emphasis is on clear, maintainable tests rather than a large engine.

## C++ Concepts

- testable design
- pure functions
- fixtures
- assertions
- parameterized tests
- regression tests

## Tooling Concepts

- GoogleTest
- CTest
- test target organization
- build isolation

## Implementation Path

1. Create small functions for order validation, fees, fills, and PnL.
2. Add basic GoogleTest cases.
3. Add a fixture for repeated account setup.
4. Add parameterized tests for order validation.
5. Add regression tests for known bugs.
6. Run everything through CTest.

## Checkpoints

- Tests should have clear names.
- Each test should verify one behavior.
- Edge cases should be explicit.
- Failing tests should produce useful messages.

## Tests To Add Later

- valid and invalid orders
- fixed and percentage fees
- fill application
- PnL calculation
- insufficient cash rejection
- regression bug examples

## Portfolio Polish

Make the test suite the point of the project. A public repo with clean tests is often more impressive than a flashy but unverified demo.
