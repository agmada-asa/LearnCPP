#include "etf.hpp"
#include <gtest/gtest.h>
TEST(Etf,AggregatesAndRanks){std::vector<learncpp::etf::Holding> h{{"A","T","I",.2},{"B","T","J",.3}};EXPECT_DOUBLE_EQ(.5,learncpp::etf::by_sector(h)["T"]);EXPECT_EQ("B",learncpp::etf::ranked(h)[0].symbol);}
