#include "terminal.hpp"
#include <gtest/gtest.h>
TEST(Terminal,SortsAndAlerts){auto q=learncpp::terminal::sort_by_change({{"A",100,90},{"B",100,120}});EXPECT_EQ("B",q[0].symbol);EXPECT_TRUE(learncpp::terminal::alert(q[0],.1));EXPECT_EQ("B",learncpp::terminal::largest_mover(q)->symbol);}
