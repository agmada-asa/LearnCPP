#include "atomic_cache.hpp"
#include <gtest/gtest.h>
#include <thread>
TEST(AtomicCache,ReadsWritesAndVersions){learncpp::atomic_cache::Cache c;std::thread w([&]{for(int i=0;i<100;++i)c.put("X",i);});w.join();EXPECT_TRUE(c.get("X").has_value());EXPECT_EQ(100U,c.version());EXPECT_FALSE(c.get("Y"));}
