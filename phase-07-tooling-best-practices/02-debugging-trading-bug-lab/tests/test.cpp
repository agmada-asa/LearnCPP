#include "trade_debug.hpp"
#include <gtest/gtest.h>
TEST(DebugLab,HandlesPartialClose){learncpp::debug_lab::Position p;learncpp::debug_lab::buy(p,10,100);learncpp::debug_lab::sell(p,4,110);EXPECT_DOUBLE_EQ(40,p.realized);EXPECT_EQ(6,p.quantity);}
