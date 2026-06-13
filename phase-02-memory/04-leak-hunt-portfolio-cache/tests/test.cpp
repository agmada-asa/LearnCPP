#include "portfolio_cache.hpp"
#include <gtest/gtest.h>

TEST(PortfolioCache, OwnsAndRemovesPositions) {
    learncpp::cache::PortfolioCache cache;
    cache.put({"MSFT", 4, 400.0});
    ASSERT_NE(nullptr, cache.find("MSFT"));
    EXPECT_TRUE(cache.remove("MSFT"));
    EXPECT_FALSE(cache.remove("MISSING"));
    EXPECT_EQ(nullptr, cache.find("MSFT"));
}
