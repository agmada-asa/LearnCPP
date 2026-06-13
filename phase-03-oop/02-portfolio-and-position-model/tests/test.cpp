#include "portfolio.hpp"
#include <gtest/gtest.h>

TEST(Portfolio, AggregatesAndCopies) {
    learncpp::portfolio::Portfolio original;
    original.add({"X", 2, 10, 15});
    const auto copy = original;
    EXPECT_DOUBLE_EQ(30.0, copy.market_value());
    EXPECT_DOUBLE_EQ(10.0, copy.pnl());
}
