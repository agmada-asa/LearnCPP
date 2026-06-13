# Concepts for Data Feeds

Define compile-time contracts for market-data feeds and strategy components.

## What You Are Building

You will write generic functions that accept any feed-like type, then constrain those functions using C++ concepts so invalid types fail with clearer compiler errors.

## C++ Concepts

- templates
- concepts
- `requires`
- type constraints
- generic interfaces
- compiler diagnostics

## Finance Concepts

- market-data feeds
- tick streams
- strategy inputs
- interface contracts

## Implementation Path

1. Create a simple feed type with `next_tick`.
2. Write a template function that consumes any feed.
3. Define a `MarketDataFeed` concept.
4. Constrain the consumer function with the concept.
5. Create a valid feed and an invalid feed.
6. Compare the compiler errors before and after concepts.

## Checkpoints

- Valid feed types should compile.
- Invalid feed types should fail clearly.
- The concept should check behavior, not just names where possible.

## Tests To Add Later

- compile-time concept checks with `static_assert`
- valid feed accepted
- invalid feed rejected
- consumer behavior with mock feed

## Portfolio Polish

Write a README section explaining how concepts improve maintainability in templated quant systems.
