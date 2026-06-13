# Portfolio Analytics Dashboard

Build a console dashboard for portfolio analytics.

## What You Are Building

You will calculate and print portfolio analytics such as position weights, sector exposure, concentration, total return, and simple volatility.

## C++ Concepts

- `std::vector`
- range-based loops
- `std::accumulate`
- `std::transform`
- sorting
- helper functions

## Finance Concepts

- allocation weights
- sector exposure
- concentration risk
- return
- volatility

## Implementation Path

1. Define a position data type.
2. Store positions in a `std::vector`.
3. Calculate total market value.
4. Calculate each position weight.
5. Group exposure by sector.
6. Sort positions by weight.
7. Print a readable dashboard.

## Checkpoints

- Weights should sum to approximately 100 percent.
- Largest holding should appear first when sorted.
- Sector exposure should equal the sum of its positions.

## Tests To Add Later

- total market value
- position weight
- sector aggregation
- sorted concentration list
- empty portfolio behavior

## Portfolio Polish

Include sample output and describe how this could become a web dashboard or risk report generator.
