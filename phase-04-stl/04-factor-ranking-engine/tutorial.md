# Factor Ranking Engine

Rank securities by factor scores and produce a model portfolio.

## What You Are Building

You will score securities using simple value, momentum, and quality factors, rank them, and select a top basket.

## C++ Concepts

- `std::sort`
- `std::stable_sort`
- `std::transform`
- custom comparators
- structs and vectors
- normalization

## Finance Concepts

- factor investing
- value factor
- momentum factor
- quality factor
- ranking and selection

## Implementation Path

1. Define a `Security` struct with raw factor inputs.
2. Normalize each factor into a comparable score.
3. Combine factor scores into a composite score.
4. Sort securities by composite score.
5. Select the top N securities.
6. Print a model portfolio with equal weights.

## Checkpoints

- Higher composite score should rank higher.
- Ties should be handled predictably.
- Equal weights should sum to 100 percent for selected securities.

## Tests To Add Later

- factor normalization
- composite score
- sorting order
- top-N selection
- equal-weight allocation

## Portfolio Polish

Add a short caveat that this is an educational factor model, not investment advice. Then explain the engineering design clearly.
