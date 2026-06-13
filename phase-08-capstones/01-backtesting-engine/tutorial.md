# Backtesting Engine

Build an event-driven strategy backtesting engine.

## What You Are Building

You will build a backtester that reads historical data, applies strategy rules, simulates orders and fills, tracks positions, charges fees, and reports performance metrics.

## C++ Concepts

- architecture
- OOP
- STL containers
- lambdas or strategy interfaces
- testing
- performance measurement

## Finance Concepts

- historical bars
- signals
- orders and fills
- positions
- transaction costs
- performance metrics

## Implementation Path

1. Define data structures for bars, orders, fills, and positions.
2. Load or hard-code sample historical data.
3. Implement a basic strategy interface.
4. Simulate order generation and fills.
5. Track cash, positions, and equity curve.
6. Calculate returns, drawdown, Sharpe-like metrics, and trade count.
7. Add tests for each engine component.

## Checkpoints

- The engine should produce deterministic results for fixed data.
- Transaction costs should affect returns.
- Position state should be correct after every fill.
- Metrics should be calculated from the equity curve, not guessed.

## Tests To Add Later

- data loading
- strategy signal generation
- fill simulation
- position accounting
- fee application
- equity curve
- drawdown

## Portfolio Polish

This can be a flagship repo. Add sample strategies, charts or text reports, a design diagram, and a section on limitations.
