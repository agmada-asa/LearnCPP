#include "statistics.hpp"
#include <gtest/gtest.h>
#include <vector>
TEST(Statistics,ComputesMoments){std::vector<double>x{1,2,3};EXPECT_DOUBLE_EQ(2,learncpp::stats::mean(x));EXPECT_DOUBLE_EQ(1,learncpp::stats::variance(x));EXPECT_DOUBLE_EQ(1,learncpp::stats::beta(x,x));}
