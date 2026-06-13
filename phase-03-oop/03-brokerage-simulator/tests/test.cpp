#include "brokerage.hpp"
#include <gtest/gtest.h>

TEST(Brokerage, AppliesFillAndFee) {
    learncpp::brokerage::Account account{1000};
    const learncpp::brokerage::FixedFee fee{2};
    EXPECT_TRUE(account.apply({learncpp::brokerage::Side::buy, 2, 100}, fee));
    EXPECT_DOUBLE_EQ(798.0, account.cash());
}

TEST(Brokerage, RejectsInsufficientCash) {
    learncpp::brokerage::Account account{10};
    const learncpp::brokerage::FixedFee fee{1};
    EXPECT_FALSE(account.apply({learncpp::brokerage::Side::buy, 2, 100}, fee));
    EXPECT_DOUBLE_EQ(10.0, account.cash());
}
