#include "order_book.hpp"
#include <gtest/gtest.h>
TEST(OrderBook,MatchesAndCancels){learncpp::lob::OrderBook b;b.add({1,learncpp::lob::Side::sell,100,4});auto f=b.add({2,learncpp::lob::Side::buy,100,2});ASSERT_EQ(1U,f.size());EXPECT_EQ(2,f[0].quantity);EXPECT_TRUE(b.cancel(1));EXPECT_EQ(0U,b.orders());}
