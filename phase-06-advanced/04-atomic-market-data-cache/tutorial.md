# Atomic Market Data Cache

Build a thread-aware quote cache for concurrent readers and writers.

## What You Are Building

You will create a quote cache that stores the latest price for symbols while multiple readers query data and one or more writers update it.

## C++ Concepts

- `std::atomic`
- mutexes
- locks
- thread safety
- memory ordering basics
- data races

## Finance Concepts

- quote cache
- last price
- stale data
- market-data update flow

## Implementation Path

1. Build a single-threaded quote cache.
2. Add reader and writer threads.
3. Protect map updates with a mutex.
4. Use atomics for simple counters or version numbers.
5. Demonstrate what a data race would look like conceptually.
6. Add a clean shutdown signal.

## Checkpoints

- Readers should not observe corrupted state.
- Writers should update prices safely.
- Version counters should behave predictably.

## Tests To Add Later

- insert quote
- update quote
- read missing quote
- concurrent read/write smoke test
- version counter increments

## Portfolio Polish

Document the concurrency model clearly. The most important artifact is not clever lock-free code, but honest reasoning about safety.
