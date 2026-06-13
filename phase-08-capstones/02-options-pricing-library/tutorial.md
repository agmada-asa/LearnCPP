# Options Pricing Library

Build a C++23 library for option pricing and Greeks.

## What You Are Building

You will implement a library that prices European options using Black-Scholes and Monte Carlo methods. You will also calculate common Greeks and optionally implied volatility.

## C++ Concepts

- library design
- templates where useful
- numerical functions
- testing
- benchmarking
- API documentation

## Finance Concepts

- calls and puts
- Black-Scholes
- Greeks
- implied volatility
- Monte Carlo pricing
- discounting

## Implementation Path

1. Define option input types.
2. Implement normal CDF approximation or use a documented standard-library-compatible approach.
3. Implement Black-Scholes call and put pricing.
4. Implement Delta, Gamma, Vega, Theta, and Rho as stretch goals.
5. Implement Monte Carlo pricing.
6. Compare Monte Carlo estimates to closed-form prices.
7. Add tests for known reference cases.

## Checkpoints

- Call and put prices should be positive.
- Put-call parity should approximately hold.
- Monte Carlo should converge toward Black-Scholes for matching assumptions.
- Units should be documented clearly.

## Tests To Add Later

- call price reference case
- put price reference case
- put-call parity
- Greek sanity checks
- Monte Carlo deterministic seed
- invalid input handling

## Portfolio Polish

Include formulas, references, API examples, and benchmark notes. This is a classic quant CV project when presented cleanly.
