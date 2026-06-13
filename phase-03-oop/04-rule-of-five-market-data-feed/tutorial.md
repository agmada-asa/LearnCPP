# Rule of Five Market Data Feed

Build a market-data feed object that owns a manually managed resource.

## What You Are Building

You will create a `MarketDataFeed` class that owns a dynamic buffer of quotes. The project exists to make copying, moving, and destruction visible.

## C++ Concepts

- destructor
- copy constructor
- copy assignment
- move constructor
- move assignment
- Rule of Three
- Rule of Five

## Finance Concepts

- market-data feeds
- quote snapshots
- owned buffers
- feed snapshots vs live references

## Implementation Path

1. Create a class that owns a dynamic quote array.
2. Implement a destructor.
3. Implement deep-copy behavior.
4. Implement move behavior that transfers ownership.
5. Print lifecycle messages while learning.
6. Replace lifecycle prints with tests once behavior is understood.

## Checkpoints

- Copying should create independent buffers.
- Moving should leave the source safe to destroy.
- Destruction should not double-delete memory.

## Tests To Add Later

- copied feed preserves data
- copied feed is independent
- moved feed transfers data
- moved-from feed remains valid enough to destroy

## Portfolio Polish

Explain why this project is educational but why production C++ should usually prefer RAII containers and smart pointers.
