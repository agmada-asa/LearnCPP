# Limit Order Book

Implement a basic price-time priority limit order book.

## What You Are Building

You will build an order book that supports adding, canceling, modifying, and matching orders. This is one of the strongest portfolio projects in the curriculum because it maps directly to trading infrastructure.

## C++ Concepts

- `std::map`
- `std::unordered_map`
- `std::list` or `std::deque`
- iterators
- custom structs
- algorithmic complexity

## Finance Concepts

- bid and ask books
- limit orders
- marketable orders
- price-time priority
- trades and fills

## Implementation Path

1. Define `Order`, `Side`, and `OrderId`.
2. Store price levels in ordered maps.
3. Store orders at each price level in insertion order.
4. Add lookup by order id.
5. Implement cancel.
6. Implement matching when a new order crosses the spread.
7. Emit fills and book snapshots.

## Checkpoints

- Highest bid and lowest ask should be efficient to retrieve.
- Orders at the same price should match in arrival order.
- Canceling an order should remove it from both id lookup and price level storage.

## Tests To Add Later

- add bid
- add ask
- cancel order
- match crossing order
- preserve time priority
- remove empty price level

## Portfolio Polish

Add diagrams for the data structures and a complexity table for add, cancel, and match operations.
