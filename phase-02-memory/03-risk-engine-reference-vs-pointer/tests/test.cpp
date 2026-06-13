#include "risk_metrics.hpp"
#include <gtest/gtest.h>

TEST(RiskParameters, BothApisAgree) {
    learncpp::risk_parameters::RiskMetrics a, b;
    learncpp::risk_parameters::update(a, 200.0, 100.0, 3.0, 0.1);
    EXPECT_TRUE(learncpp::risk_parameters::update(&b, 200.0, 100.0, 3.0, 0.1));
    EXPECT_DOUBLE_EQ(a.leverage, b.leverage);
    EXPECT_FALSE(learncpp::risk_parameters::update(nullptr, 1, 1, 1, 1));
}
