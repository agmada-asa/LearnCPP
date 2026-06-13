cmake_minimum_required(VERSION 3.28)

project(LearnCppQuantFinance
    VERSION 0.1.0
    LANGUAGES CXX
)

set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

include(CTest)
include(cmake/LearnCppProject.cmake)

option(LEARNCPP_ENABLE_WARNINGS "Enable strict compiler warnings" ON)
option(LEARNCPP_ENABLE_TESTS "Build tests" ON)

if(LEARNCPP_ENABLE_WARNINGS)
    add_library(learncpp_project_options INTERFACE)
    target_compile_options(learncpp_project_options INTERFACE
        $<$<CXX_COMPILER_ID:Clang,AppleClang,GNU>:-Wall -Wextra -Wpedantic -Wconversion -Wsign-conversion>
        $<$<CXX_COMPILER_ID:MSVC>:/W4 /permissive->
    )
endif()

if(LEARNCPP_ENABLE_TESTS)
    include(FetchContent)
    FetchContent_Declare(
        googletest
        URL https://github.com/google/googletest/archive/refs/tags/v1.17.0.zip
    )
    set(gtest_force_shared_crt ON CACHE BOOL "" FORCE)
    FetchContent_MakeAvailable(googletest)
endif()

add_subdirectory(phase-00-language-foundations)

add_subdirectory(phase-01-fundamentals/01-cli-pnl-calculator)
add_subdirectory(phase-01-fundamentals/02-market-regime-classifier)
add_subdirectory(phase-01-fundamentals/03-trade-ticket-validator)
add_subdirectory(phase-01-fundamentals/04-price-series-lab)

add_subdirectory(phase-02-memory/01-order-book-memory-map)
add_subdirectory(phase-02-memory/02-tick-buffer-lifetime-lab)
add_subdirectory(phase-02-memory/03-risk-engine-reference-vs-pointer)
add_subdirectory(phase-02-memory/04-leak-hunt-portfolio-cache)

add_subdirectory(phase-03-oop/01-instrument-pricing-domain)
add_subdirectory(phase-03-oop/02-portfolio-and-position-model)
add_subdirectory(phase-03-oop/03-brokerage-simulator)
add_subdirectory(phase-03-oop/04-rule-of-five-market-data-feed)

add_subdirectory(phase-04-stl/01-limit-order-book)
add_subdirectory(phase-04-stl/02-portfolio-analytics-dashboard)
add_subdirectory(phase-04-stl/03-etf-holdings-analyzer)
add_subdirectory(phase-04-stl/04-factor-ranking-engine)

add_subdirectory(phase-05-modern-cpp/01-smart-pointer-pricing-graph)
add_subdirectory(phase-05-modern-cpp/02-move-aware-market-data-pipeline)
add_subdirectory(phase-05-modern-cpp/03-lambda-strategy-backtester)
add_subdirectory(phase-05-modern-cpp/04-constexpr-financial-math)
add_subdirectory(phase-05-modern-cpp/05-concepts-for-data-feeds)

add_subdirectory(phase-06-advanced/01-template-statistics-library)
add_subdirectory(phase-06-advanced/02-exception-safe-csv-loader)
add_subdirectory(phase-06-advanced/03-multithreaded-monte-carlo)
add_subdirectory(phase-06-advanced/04-atomic-market-data-cache)

add_subdirectory(phase-07-tooling-best-practices/01-cmake-professional-template)
add_subdirectory(phase-07-tooling-best-practices/02-debugging-trading-bug-lab)
add_subdirectory(phase-07-tooling-best-practices/03-sanitizer-risk-lab)
add_subdirectory(phase-07-tooling-best-practices/04-gtest-trading-engine-suite)

add_subdirectory(phase-08-capstones/01-backtesting-engine)
add_subdirectory(phase-08-capstones/02-options-pricing-library)
add_subdirectory(phase-08-capstones/03-market-data-terminal)
add_subdirectory(phase-08-capstones/04-risk-and-var-engine)
add_subdirectory(phase-08-capstones/05-final-quant-platform)
