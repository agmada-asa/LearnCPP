# Leak Hunt Portfolio Cache

Find and fix memory bugs in a deliberately flawed portfolio cache.

## What You Are Building

You will start with a cache that stores dynamically allocated position records. The first version should intentionally contain mistakes, then you will repair it and verify the fix.

## C++ Concepts

- `new`
- `delete`
- ownership
- memory leaks
- dangling pointers
- AddressSanitizer
- why RAII exists

## Finance Concepts

- position cache
- symbol lookup
- stale records
- cache invalidation

## Implementation Path

1. Build a naive cache that stores raw pointers.
2. Add positions by allocating with `new`.
3. Remove positions incorrectly to demonstrate a leak or dangling pointer.
4. Run the program under AddressSanitizer.
5. Fix deletion and ownership rules.
6. Add a final note explaining how `std::unique_ptr` will improve this later.

## Checkpoints

- You should be able to describe who owns each allocation.
- The broken version should have an observable memory problem.
- The fixed version should run cleanly under sanitizers.

## Tests To Add Later

- add position
- lookup position
- remove position
- remove missing symbol
- clear cache

## Portfolio Polish

Include a debugging narrative: symptom, investigation, root cause, fix, and verification. That structure reads well in public project write-ups.
