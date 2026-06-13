#include "financial_math.hpp"
#include <gtest/gtest.h>
static_assert(learncpp::cxmath::bps_to_decimal(100)==.01);
TEST(ConstexprMath,CalculatesInterest){EXPECT_DOUBLE_EQ(110,learncpp::cxmath::simple_interest(100,.05,2));}
