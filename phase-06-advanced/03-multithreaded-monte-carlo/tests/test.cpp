#include "monte_carlo.hpp"
#include <gtest/gtest.h>
TEST(MonteCarlo,ProducesPlausibleDeterministicPrice){double a=learncpp::mc::call(100,100,.05,.2,1,20000,2);double b=learncpp::mc::call(100,100,.05,.2,1,20000,2);EXPECT_DOUBLE_EQ(a,b);EXPECT_NEAR(10.45,a,1.0);}
