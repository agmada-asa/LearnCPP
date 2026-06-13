# Exception-Safe CSV Loader

Load financial CSV data with validation and clear error handling.

## What You Are Building

You will write a CSV loader for price or trade data. It should validate headers, parse typed fields, and report errors without leaving partially corrupted state.

## C++ Concepts

- file I/O with `<fstream>`
- exceptions
- RAII
- error boundaries
- parsing
- strong vs basic exception safety

## Finance Concepts

- OHLCV data
- trade records
- schema validation
- missing and malformed data

## Implementation Path

1. Define the expected schema.
2. Open files using RAII objects.
3. Parse rows into typed records.
4. Throw meaningful exceptions for malformed input.
5. Keep parsing logic separate from business logic.
6. Add a small sample data file later.

## Checkpoints

- Missing file should produce a clear error.
- Wrong headers should be rejected.
- Bad numeric values should not silently become zero.
- A failed load should not mutate existing good data.

## Tests To Add Later

- valid CSV
- missing file
- bad header
- invalid price
- missing column
- partially malformed file

## Portfolio Polish

Include examples of bad input and error output. Robust ingestion is a very credible finance engineering skill.
