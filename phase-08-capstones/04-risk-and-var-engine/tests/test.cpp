#include "var_engine.hpp"
#include <gtest/gtest.h>
TEST(VarEngine,CalculatesRisk){std::vector<learncpp::var_engine::Position>p{{"E",100,{.1,-.2}},{"E",50,{.1,-.2}}};auto x=learncpp::var_engine::pnl(p);EXPECT_DOUBLE_EQ(-30,x[1]);EXPECT_DOUBLE_EQ(30,learncpp::var_engine::historical_var(x,.95));EXPECT_DOUBLE_EQ(150,learncpp::var_engine::exposure(p)["E"]);}
