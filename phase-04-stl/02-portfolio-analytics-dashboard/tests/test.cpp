#include "analytics.hpp"
#include <gtest/gtest.h>
TEST(Analytics,CalculatesWeights){auto r=learncpp::analytics::analyze({{"A","Tech",75},{"B","Tech",25}});EXPECT_DOUBLE_EQ(100,r.total);EXPECT_DOUBLE_EQ(1,r.sectors["Tech"]);EXPECT_DOUBLE_EQ(0.625,r.concentration);}
