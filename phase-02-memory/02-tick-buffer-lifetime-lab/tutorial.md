# Tick Buffer Lifetime Lab

Compare stack-allocated and heap-allocated tick buffers.

## What You Are Building

You will build small buffers of market ticks and observe when each buffer is created, used, and destroyed. The goal is to understand where data lives and how lifetime affects program safety.

## C++ Concepts

- scope
- automatic storage
- dynamic storage
- stack vs heap
- object lifetime
- `new` and `delete`

## Finance Concepts

- tick data
- symbol, price, quantity, and timestamp
- temporary buffers
- data pipeline stages

## Implementation Path

1. Define a simple `Tick` struct.
2. Create a stack-allocated array of ticks.
3. Create a heap-allocated array with `new`.
4. Write a function that fills a buffer.
5. Print when buffers enter and leave scope.
6. Delete heap memory correctly.
7. Document why modern C++ usually prefers containers and smart pointers.

## Checkpoints

- Stack data should disappear when the function scope ends.
- Heap data should persist until explicitly deleted.
- Forgetting `delete` should be explainable as a leak.

## Tests To Add Later

If you add buffer functions, test:

- tick count
- average tick price
- first and last tick
- empty-buffer handling

## Portfolio Polish

Write a short comparison table: stack arrays, heap arrays, `std::vector`, and smart-pointer-managed storage.
