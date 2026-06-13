#include "market_feed.hpp"
#include <gtest/gtest.h>

TEST(MarketFeed, CopiesDeeplyAndMoves) {
    learncpp::feed::MarketDataFeed original{1}; original[0] = 42;
    auto copy = original; copy[0] = 7;
    EXPECT_DOUBLE_EQ(42, original[0]);
    auto moved = std::move(copy);
    EXPECT_EQ(1U, moved.size());
    EXPECT_EQ(0U, copy.size());
}
