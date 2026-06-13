#include "regime.hpp"

#include <gtest/gtest.h>

using learncpp::regime::MarketRegime;

TEST(MarketRegime, ClassifiesCoreCases) {
    EXPECT_EQ(MarketRegime::bullish, learncpp::regime::classify(0.02, 0.01));
    EXPECT_EQ(MarketRegime::bearish, learncpp::regime::classify(-0.02, 0.01));
    EXPECT_EQ(MarketRegime::flat, learncpp::regime::classify(0.001, 0.01));
}

TEST(MarketRegime, VolatilityOverridesSmallReturn) {
    EXPECT_EQ(MarketRegime::volatile_market,
              learncpp::regime::classify(0.001, 0.03));
}
