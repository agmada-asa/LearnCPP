# Template Statistics Library

Build a reusable statistics library for quant analytics.

## What You Are Building

You will implement generic functions for common financial statistics. The library should work with different numeric types and container-like inputs.

## C++ Concepts

- function templates
- class templates
- template constraints
- iterators
- generic algorithms

## Finance Concepts

- mean return
- volatility
- covariance
- beta
- drawdown
- tracking error as a stretch

## Implementation Path

1. Implement mean for a range of numeric values.
2. Implement sample variance and volatility.
3. Implement covariance for two aligned ranges.
4. Implement beta as covariance divided by market variance.
5. Implement maximum drawdown.
6. Add concept constraints once the basic templates work.

## Checkpoints

- Empty ranges should be handled deliberately.
- Sample and population formulas should not be confused.
- Two-series functions should validate equal length.

## Tests To Add Later

- mean
- variance
- volatility
- covariance
- beta
- drawdown
- mismatched input lengths

## Portfolio Polish

Package this like a real small library with headers, tests, examples, and formula documentation.
