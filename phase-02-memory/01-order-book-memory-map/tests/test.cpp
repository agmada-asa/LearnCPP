#include "book_memory.hpp"
#include <gtest/gtest.h>

TEST(OrderBookMemory, CalculatesTop) {
    const double bids[]{99.0, 98.0};
    const double asks[]{101.0, 102.0};
    const auto result = learncpp::memory_book::top(bids, asks, 2);
    EXPECT_DOUBLE_EQ(2.0, result.spread);
    EXPECT_DOUBLE_EQ(100.0, result.mid);
}
