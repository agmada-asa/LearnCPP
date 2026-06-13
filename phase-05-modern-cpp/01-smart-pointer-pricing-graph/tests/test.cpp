#include "pricing_graph.hpp"
#include <gtest/gtest.h>
TEST(PricingGraph,SharesData){auto d=std::make_shared<learncpp::graph::MarketData>(learncpp::graph::MarketData{10});auto p=learncpp::graph::make(d,2);EXPECT_DOUBLE_EQ(20,p->price());EXPECT_EQ(2,d.use_count());}
