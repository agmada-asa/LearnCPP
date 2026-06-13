# Risk and VaR Engine

Build a portfolio risk engine with VaR and stress testing.

## What You Are Building

You will compute portfolio exposures, historical Value at Risk, stress scenarios, and risk reports for a mock portfolio.

## C++ Concepts

- aggregation
- statistics
- file I/O
- templates
- concurrency as a stretch
- report generation

## Finance Concepts

- exposure
- historical VaR
- stress testing
- scenario analysis
- portfolio losses

## Implementation Path

1. Define positions and historical return series.
2. Calculate portfolio daily PnL under historical returns.
3. Sort losses and compute historical VaR.
4. Add stress scenarios such as equity crash or rate shock.
5. Aggregate exposure by asset class or sector.
6. Generate a text report.
7. Add tests for the statistical calculations.

## Checkpoints

- VaR confidence level should be explicit.
- Loss signs should be documented carefully.
- Stress scenario assumptions should be visible.
- Exposure totals should reconcile to the portfolio.

## Tests To Add Later

- exposure aggregation
- historical PnL vector
- VaR percentile
- stress scenario application
- report data correctness

## Portfolio Polish

Add a sample risk report. This project is especially useful for quant risk, fintech, and portfolio analytics roles.
