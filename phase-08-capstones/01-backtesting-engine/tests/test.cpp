#include "backtester.hpp"
#include <gtest/gtest.h>
TEST(Backtester,AccountsForFees){std::vector<learncpp::backtester::Bar>b{{100},{110}};auto r=learncpp::backtester::run(b,1000,1,[](auto i,const auto&){return i==0;});EXPECT_DOUBLE_EQ(1088,r.final_equity);EXPECT_EQ(2,r.trades);}
