#include "csv_loader.hpp"
#include <gtest/gtest.h>
#include <sstream>
TEST(CsvLoader,LoadsAndRejects){std::istringstream good{"date,open,high,low,close,volume\nD,1,2,1,2,3\n"};EXPECT_EQ(1U,learncpp::csv::load(good).size());std::istringstream bad{"wrong\n"};EXPECT_THROW(learncpp::csv::load(bad),std::runtime_error);}
