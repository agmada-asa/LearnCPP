# Smart Pointer Pricing Graph

Build a pricing dependency graph using modern C++ ownership tools.

## What You Are Building

You will model pricing components such as instruments, market data, yield curves, volatility surfaces, and pricing engines. The graph should make ownership explicit.

## C++ Concepts

- `std::unique_ptr`
- `std::shared_ptr`
- `std::weak_ptr`
- ownership
- lifetime
- RAII

## Finance Concepts

- pricing dependencies
- market data
- curves and surfaces
- instrument valuation

## Implementation Path

1. Create interfaces for market data and pricers.
2. Use `unique_ptr` for exclusively owned pricers.
3. Use `shared_ptr` for market data shared by many pricers.
4. Use `weak_ptr` where back-references would create cycles.
5. Print or inspect the graph structure.
6. Document why each ownership choice was made.

## Checkpoints

- Shared market data should outlive dependent pricers when needed.
- No ownership cycle should keep objects alive forever.
- Each pointer type should have a clear reason to exist.

## Tests To Add Later

- pricing with shared market data
- replacing market data source
- expired weak reference handling
- ownership lifecycle behavior

## Portfolio Polish

Add an architecture diagram showing ownership. This project is strongest when the design rationale is as clear as the code.
