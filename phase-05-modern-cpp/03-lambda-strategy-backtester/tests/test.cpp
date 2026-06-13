#include "lambda_backtest.hpp"
#include <gtest/gtest.h>
TEST(LambdaBacktest,RunsSignal){EXPECT_DOUBLE_EQ(3,learncpp::lambda_bt::run({1,3,2},learncpp::lambda_bt::momentum()));}
