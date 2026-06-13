# Market Data Terminal

Build a command-line market-data terminal.

## What You Are Building

You will create a CLI application that displays watchlists, quote snapshots, returns, alerts, and summary analytics. Use mock data first; live data can be a later extension.

## C++ Concepts

- application architecture
- file I/O
- command loops
- data modeling
- error handling
- formatting

## Finance Concepts

- watchlists
- quotes
- returns
- alerts
- summary analytics

## Implementation Path

1. Define quote and watchlist types.
2. Load mock quote data from a file.
3. Display a watchlist table.
4. Add commands for sorting and filtering.
5. Add alert rules for price changes.
6. Add summary analytics such as average return and largest mover.
7. Keep business logic separate from terminal display.

## Checkpoints

- Missing data should be handled gracefully.
- Sorting should not corrupt the underlying data.
- Alerts should be deterministic for fixed inputs.
- Output should be readable in a screenshot.

## Tests To Add Later

- quote parsing
- watchlist filtering
- sorting
- alert triggering
- summary analytics

## Portfolio Polish

This project benefits from screenshots. Add a polished terminal output section and explain the architecture behind the CLI.
