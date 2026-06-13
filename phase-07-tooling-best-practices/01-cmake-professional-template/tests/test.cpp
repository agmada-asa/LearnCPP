#include "returns.hpp"
#include <gtest/gtest.h>
TEST(CMakeTemplate,LinksLibraryLogic){EXPECT_NEAR(.1,learncpp::cmake_template::simple_return(100,110),1e-12);}
