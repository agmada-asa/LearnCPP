# Lambda Strategy Backtester

Compose trading rules with lambdas inside a small backtester.

## What You Are Building

You will create a backtesting loop where entry rules, exit rules, and position sizing can be passed in as callable objects.

## C++ Concepts

- lambda expressions
- captures
- `auto`
- function objects
- higher-order functions
- generic callables

## Finance Concepts

- trading signals
- entry and exit rules
- position sizing
- backtest metrics

## Implementation Path

1. Define a price bar type.
2. Write a backtest loop over historical bars.
3. Pass an entry rule lambda into the backtester.
4. Pass an exit rule lambda into the backtester.
5. Add a sizing lambda.
6. Return metrics such as trades, PnL, win rate, and drawdown.

## Checkpoints

- Changing the lambda should change strategy behavior without changing the engine.
- Captured thresholds should work correctly.
- Metrics should remain deterministic for fixed input data.

## Tests To Add Later

- always-enter strategy
- threshold-entry strategy
- exit rule behavior
- PnL calculation
- trade count

## Portfolio Polish

Show two or three strategies using the same engine. That makes the value of the design immediately visible.
