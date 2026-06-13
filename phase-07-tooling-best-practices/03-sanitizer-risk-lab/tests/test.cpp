#include "safe_risk.hpp"
#include <gtest/gtest.h>
TEST(SanitizerLab,ChecksBounds){EXPECT_DOUBLE_EQ(-5,learncpp::sanitizer_lab::worst_loss({1,-5}));EXPECT_THROW(learncpp::sanitizer_lab::worst_loss({}),std::invalid_argument);}
