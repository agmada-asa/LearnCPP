# Curriculum Map

This curriculum teaches C++23 through quant and finance projects. Each phase introduces language fundamentals through projects that can be polished into portfolio artifacts.

## Phase 0: Language Foundations

Use this phase first if you have no previous C++ or programming experience.

| Chapter | What you learn |
| --- | --- |
| Program anatomy | source files, compilation, `#include`, `main`, statements, comments, and `std::cout` |
| Values and variables | types, declarations, initialization, assignment, `const`, arithmetic, and input |
| Control flow | comparisons, booleans, `if`, `switch`, `for`, and `while` |
| Functions and files | declarations, definitions, parameters, return values, scope, headers, and namespaces |
| Data and memory basics | strings, arrays, vectors, structs, enums, references, pointers, and common errors |

The phase includes a syntax reference, practice exercises, and small programs
that are built with the rest of the repository.

## Phase 1: Fundamentals

| Project | Portfolio story | Core C++ |
| --- | --- | --- |
| `01-cli-pnl-calculator` | Build a command-line realized/unrealized PnL calculator for trades and positions. | syntax, variables, arithmetic, functions |
| `02-market-regime-classifier` | Classify daily returns into simple regimes such as bull, bear, volatile, and flat. | conditionals, enums, switch |
| `03-trade-ticket-validator` | Validate order tickets before execution and explain rejection reasons. | strings, functions, overloads, booleans |
| `04-price-series-lab` | Analyze arrays of prices for returns, drawdowns, highs, and lows. | arrays, `std::array`, loops, strings |

## Phase 2: Memory

| Project | Portfolio story | Core C++ |
| --- | --- | --- |
| `01-order-book-memory-map` | Visualize how bids and asks live in memory. | pointers, addresses, pointer arithmetic |
| `02-tick-buffer-lifetime-lab` | Compare stack and heap storage for tick buffers. | scope, lifetimes, stack vs heap |
| `03-risk-engine-reference-vs-pointer` | Update risk metrics efficiently using references and pointers. | pass by reference, pass by pointer |
| `04-leak-hunt-portfolio-cache` | Diagnose and repair leaks in a deliberately flawed cache. | `new`, `delete`, dangling pointers, sanitizers |

## Phase 3: OOP

| Project | Portfolio story | Core C++ |
| --- | --- | --- |
| `01-instrument-pricing-domain` | Model equities, bonds, and options with pricing behavior. | classes, constructors, encapsulation |
| `02-portfolio-and-position-model` | Build portfolio and position objects with valuation logic. | composition, copy constructors |
| `03-brokerage-simulator` | Simulate a broker, accounts, orders, fills, and fees. | inheritance, polymorphism, virtual functions |
| `04-rule-of-five-market-data-feed` | Own and move a market-data feed resource safely. | destructors, copy/move semantics |

## Phase 4: STL

| Project | Portfolio story | Core C++ |
| --- | --- | --- |
| `01-limit-order-book` | Implement a basic price-time priority limit order book. | `map`, `unordered_map`, iterators |
| `02-portfolio-analytics-dashboard` | Calculate portfolio weights, exposure, concentration, and returns. | `vector`, algorithms, accumulation |
| `03-etf-holdings-analyzer` | Parse and rank ETF holdings by sector and issuer. | maps, sets, sorting |
| `04-factor-ranking-engine` | Rank securities by factor scores and rebalance a model portfolio. | algorithms, transforms, custom comparators |

## Phase 5: Modern C++

| Project | Portfolio story | Core C++ |
| --- | --- | --- |
| `01-smart-pointer-pricing-graph` | Build a dependency graph for pricing components. | `unique_ptr`, `shared_ptr`, `weak_ptr` |
| `02-move-aware-market-data-pipeline` | Move large tick batches through a processing pipeline cheaply. | rvalue refs, `std::move`, ownership |
| `03-lambda-strategy-backtester` | Compose trading rules with lambdas and higher-order functions. | lambdas, captures, `auto` |
| `04-constexpr-financial-math` | Implement compile-time constants, rates, and unit conversions. | `constexpr`, `consteval` |
| `05-concepts-for-data-feeds` | Constrain feed and strategy interfaces with concepts. | concepts, templates, C++20/23 interfaces |

## Phase 6: Advanced

| Project | Portfolio story | Core C++ |
| --- | --- | --- |
| `01-template-statistics-library` | Build a reusable stats library for returns and risk. | function/class templates |
| `02-exception-safe-csv-loader` | Load financial CSV data with strong validation and clear failures. | exceptions, RAII, file I/O |
| `03-multithreaded-monte-carlo` | Price options with a parallel Monte Carlo engine. | threads, futures, mutexes |
| `04-atomic-market-data-cache` | Build a thread-aware quote cache for readers and writers. | atomics, locks, concurrency design |

## Phase 7: Tooling

| Project | Portfolio story | Core C++ |
| --- | --- | --- |
| `01-cmake-professional-template` | Create a reusable C++23 project template. | CMake targets, options, structure |
| `02-debugging-trading-bug-lab` | Debug a wrong-PnL defect with LLDB/GDB. | breakpoints, watchpoints, call stacks |
| `03-sanitizer-risk-lab` | Catch undefined behavior and memory bugs with sanitizers. | ASan, UBSan, compiler flags |
| `04-gtest-trading-engine-suite` | Build a professional GoogleTest suite for trading logic. | unit tests, fixtures, parameterized tests |

## Phase 8: Capstones

| Project | Portfolio story | Core C++ |
| --- | --- | --- |
| `01-backtesting-engine` | Backtest strategies with events, positions, fees, and metrics. | system design, STL, testing |
| `02-options-pricing-library` | Price options with Black-Scholes and Monte Carlo methods. | math, templates, performance |
| `03-market-data-terminal` | Build a CLI market-data terminal with watchlists and analytics. | architecture, file I/O, UI loops |
| `04-risk-and-var-engine` | Compute portfolio VaR, stress tests, and exposure reports. | statistics, concurrency, reports |
| `05-final-quant-platform` | Combine data loading, strategies, backtesting, analytics, and risk into one portfolio-grade system. | end-to-end C++23 |
