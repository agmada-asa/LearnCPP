#include "quant_platform.hpp"
#include <gtest/gtest.h>
TEST(QuantPlatform,RunsWorkflow){auto r=learncpp::platform::analyze({100,110,99});EXPECT_NEAR(-.01,r.total_return,1e-12);EXPECT_NEAR(-.1,r.worst_return,1e-12);auto s=learncpp::platform::moving_average_signal({1,2,3},2);EXPECT_EQ(1,s.back());}
