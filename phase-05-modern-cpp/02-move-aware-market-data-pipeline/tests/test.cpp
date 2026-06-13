#include "pipeline.hpp"
#include <gtest/gtest.h>
TEST(Pipeline,CleansAndMoves){auto b=learncpp::pipeline::clean({{"A",1},{"B",0}});learncpp::pipeline::Sink s;s.accept(std::move(b));EXPECT_EQ(1U,s.data().size());}
