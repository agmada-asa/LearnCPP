# Move-Aware Market Data Pipeline

Build a market-data pipeline that avoids unnecessary copies.

## What You Are Building

You will move batches of tick data through parser, normalizer, filter, and analytics stages. The project should make copying and moving observable, then reduce expensive copies.

## C++ Concepts

- rvalue references
- move constructors
- move assignment
- `std::move`
- copy elision
- value categories

## Finance Concepts

- tick batches
- data normalization
- filtering
- latency-sensitive pipelines

## Implementation Path

1. Define a `TickBatch` type that logs copy and move operations.
2. Build a parser stage that returns a batch.
3. Build a normalizer stage that accepts and returns batches.
4. Build a filter stage that removes invalid ticks.
5. Use move semantics to transfer ownership between stages.
6. Compare output before and after move-aware refactoring.

## Checkpoints

- The pipeline should preserve data correctness.
- Move counts should increase where ownership transfers.
- Copy counts should be justifiable and ideally low.

## Tests To Add Later

- parser output
- normalization behavior
- invalid tick filtering
- batch size after each stage
- no data loss through moves

## Portfolio Polish

Include a small performance or instrumentation section. Even simple copy/move counts make this project feel much more serious.
