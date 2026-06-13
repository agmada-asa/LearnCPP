#include "tick_buffer.hpp"
#include <gtest/gtest.h>

TEST(TickBuffer, CalculatesAverage) {
    const learncpp::ticks::Tick ticks[]{{"X", 10.0, 1}, {"X", 14.0, 1}};
    EXPECT_DOUBLE_EQ(12.0, learncpp::ticks::average_price(ticks, 2));
}
