#include "pnl.hpp"

#include <gtest/gtest.h>

TEST(PnlCalculator, CalculatesLongAndShortPnl) {
    EXPECT_DOUBLE_EQ(100.0, learncpp::pnl::calculate(
                                100.0, 110.0, 10, learncpp::pnl::Side::buy)
                                .unrealized_pnl);
    EXPECT_DOUBLE_EQ(-100.0, learncpp::pnl::calculate(
                                 100.0, 110.0, 10, learncpp::pnl::Side::sell)
                                 .unrealized_pnl);
}

TEST(PnlCalculator, RejectsInvalidQuantity) {
    EXPECT_THROW(learncpp::pnl::calculate(
                     100.0, 110.0, 0, learncpp::pnl::Side::buy),
                 std::invalid_argument);
}
