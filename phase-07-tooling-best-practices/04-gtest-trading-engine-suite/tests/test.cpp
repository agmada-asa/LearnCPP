#include "trading_engine.hpp"
#include <gtest/gtest.h>
class EngineFixture:public::testing::Test{protected:int quantity=10;};
TEST_F(EngineFixture,CalculatesPnl){EXPECT_DOUBLE_EQ(100,learncpp::testing::pnl(quantity,100,110));}
TEST(TradingEngine,ValidatesOrders){EXPECT_TRUE(learncpp::testing::valid_order("A",1,1));EXPECT_FALSE(learncpp::testing::valid_order("",0,0));}
