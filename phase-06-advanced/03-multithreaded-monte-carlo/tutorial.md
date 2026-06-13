# Multithreaded Monte Carlo

Price options using a parallel Monte Carlo simulation.

## What You Are Building

You will estimate option prices by simulating many possible terminal prices. Then you will split the work across multiple threads and compare runtime.

## C++ Concepts

- `std::thread`
- `std::async`
- futures
- mutexes
- random number generation
- result aggregation

## Finance Concepts

- European options
- payoff functions
- Monte Carlo simulation
- discounting
- convergence

## Implementation Path

1. Implement a single-threaded European call pricer.
2. Add a random normal generator.
3. Simulate terminal prices.
4. Average discounted payoffs.
5. Split simulations across worker tasks.
6. Combine partial results safely.
7. Compare single-threaded and multithreaded runtime.

## Checkpoints

- More simulations should produce more stable estimates.
- Parallel and single-threaded results should be broadly consistent.
- Random seeds should be controlled for reproducibility where useful.

## Tests To Add Later

- payoff calculation
- discounting
- deterministic seeded simulation
- aggregation of partial results
- rough comparison to Black-Scholes for simple cases

## Portfolio Polish

Add a benchmark table. This project can become a standout CV artifact if the README explains accuracy, performance, and limitations.
