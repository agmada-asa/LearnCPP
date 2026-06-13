#include "instruments.hpp"
#include <gtest/gtest.h>

TEST(Instruments, ValuesEquityAndBond) {
    EXPECT_DOUBLE_EQ(200.0, learncpp::instruments::Equity("X", 2, 100).market_value());
    EXPECT_DOUBLE_EQ(980.0, learncpp::instruments::Bond(1000, 0.05, 98).market_value());
}
