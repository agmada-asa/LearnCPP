#include "feed_concepts.hpp"
#include <gtest/gtest.h>
static_assert(learncpp::concept_feeds::MarketDataFeed<learncpp::concept_feeds::MockFeed>);
TEST(FeedConcepts,ConsumesFeed){learncpp::concept_feeds::MockFeed f;EXPECT_DOUBLE_EQ(20,learncpp::concept_feeds::consume(f));}
