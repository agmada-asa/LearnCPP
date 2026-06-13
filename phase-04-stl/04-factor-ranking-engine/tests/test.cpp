#include "factors.hpp"
#include <gtest/gtest.h>
TEST(Factors,RanksComposite){auto r=learncpp::factors::rank({{"A",1,1,1},{"B",0,0,0}});EXPECT_EQ("A",r[0].symbol);EXPECT_DOUBLE_EQ(1,r[0].score);}
