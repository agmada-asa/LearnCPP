# ETF Holdings Analyzer

Analyze ETF holdings by symbol, sector, issuer, and concentration.

## What You Are Building

You will process a list of ETF holdings and produce summary analytics. Start with mock data, then optionally load a CSV file later.

## C++ Concepts

- `std::map`
- `std::unordered_map`
- `std::set`
- grouping
- sorting
- iterators

## Finance Concepts

- ETF holdings
- sector exposure
- issuer exposure
- concentration
- top holdings

## Implementation Path

1. Define a `Holding` struct.
2. Store holdings in a vector.
3. Build a set of unique sectors.
4. Aggregate weights by sector.
5. Aggregate weights by issuer.
6. Sort holdings by weight.
7. Print top holdings and exposure summaries.

## Checkpoints

- Total ETF weight should be close to 100 percent.
- Sector weights should sum to the total weight.
- Duplicate symbols should be handled intentionally.

## Tests To Add Later

- unique sector extraction
- sector aggregation
- issuer aggregation
- top holdings sort
- total weight calculation

## Portfolio Polish

Use realistic mock holdings and write a README section explaining how ETF concentration affects diversification.
