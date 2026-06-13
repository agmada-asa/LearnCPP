#include "market_feed.hpp"
#include <iostream>

int main() {
    learncpp::feed::MarketDataFeed feed{2};
    feed[0] = 100.0; feed[1] = 101.0;
    auto copy = feed;
    auto moved = std::move(copy);
    std::cout << "Moved feed size: " << moved.size() << " first: " << moved[0] << '\n';
}
