#include "price_series.hpp"

#include <array>
#include <gtest/gtest.h>

TEST(PriceSeries, SummarizesSeries) {
    constexpr std::array prices{100.0, 120.0, 90.0};
    const auto result = learncpp::series::summarize(prices);
    EXPECT_DOUBLE_EQ(120.0, result.high);
    EXPECT_DOUBLE_EQ(90.0, result.low);
    EXPECT_DOUBLE_EQ(0.25, result.maximum_drawdown);
}

TEST(PriceSeries, RisingSeriesHasNoDrawdown) {
    constexpr std::array prices{1.0, 2.0, 3.0};
    EXPECT_DOUBLE_EQ(0.0, learncpp::series::summarize(prices).maximum_drawdown);
}
