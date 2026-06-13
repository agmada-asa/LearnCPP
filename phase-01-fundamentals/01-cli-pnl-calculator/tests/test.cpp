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

TEST(PnlCalculator, BreakEvenPriceAccountsForFees) {
    // No fees, break even should be trade price
    EXPECT_DOUBLE_EQ(100.0, learncpp::pnl::calculate(
                                100.0, 110.0, 10, learncpp::pnl::Side::buy, 0.0)
                                .break_even_price);

    // Long Position with Fees: Price must go up to cover fees
    // £5 total fee / 10 shares = £0.50 per share. 
    // Target Break-even: £100.00 + £0.50 = £100.50
    EXPECT_DOUBLE_EQ(100.5, learncpp::pnl::calculate(
                                100.0, 110.0, 10, learncpp::pnl::Side::buy, 5.0)
                                .break_even_price);

    // Short Position with Fees: Price must go DOWN to cover fees.
    // £5 total fee / 10 shares = £0.50 per share. 
    // Target Break-even: £100.00 - £0.50 = £99.50
    EXPECT_DOUBLE_EQ(99.5, learncpp::pnl::calculate(
                                100.0, 90.0, 10, learncpp::pnl::Side::sell, 5.0)
                                .break_even_price);
}