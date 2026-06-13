#include "options.hpp"
#include <gtest/gtest.h>
TEST(Options,MatchesReferenceAndParity){learncpp::options::Input x{100,100,.05,.2,1};EXPECT_NEAR(10.4506,learncpp::options::call(x),1e-4);EXPECT_NEAR(learncpp::options::call(x)-learncpp::options::put(x),100-100*std::exp(-.05),1e-10);}
