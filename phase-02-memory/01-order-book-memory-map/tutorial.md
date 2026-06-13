# Order Book Memory Map

Build a small order book level viewer that prints values and memory addresses for bid and ask arrays.

## What You Are Building

You will store bid and ask price levels in contiguous arrays and inspect how C++ represents them in memory. The output should show each level, its price, its size, and its address.

This project makes pointers less abstract by connecting them to a trading-system data structure.

## C++ Concepts

- memory addresses
- pointers
- dereferencing
- pointer arithmetic
- array decay basics
- `const` pointers as a stretch topic

## Finance Concepts

- bid and ask levels
- market depth
- top of book
- contiguous storage for performance

## Implementation Path

1. Create arrays for bid prices, bid quantities, ask prices, and ask quantities.
2. Print values using normal indexing.
3. Print addresses using `&array[index]`.
4. Traverse the same arrays with pointers.
5. Compare `array[i]` with `*(array + i)`.
6. Add a function that prints a side of the book using pointer parameters.

## Checkpoints

- Adjacent `double` values should have regularly spaced addresses.
- Pointer traversal should print the same values as indexed traversal.
- Top-of-book bid and ask should be easy to identify.

## Tests To Add Later

This is mostly a learning and visualization project. If you extract calculations, test:

- best bid
- best ask
- spread
- mid price

## Portfolio Polish

Add an annotated sample output that explains how the addresses demonstrate contiguous memory layout.
