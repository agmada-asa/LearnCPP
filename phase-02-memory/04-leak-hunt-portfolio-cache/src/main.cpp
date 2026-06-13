#include "portfolio_cache.hpp"
#include <iostream>

int main() {
    learncpp::cache::PortfolioCache cache;
    cache.put({"AAPL", 20, 190.0});
    std::cout << "Cached positions: " << cache.size() << '\n';
    cache.remove("AAPL");
    std::cout << "After removal: " << cache.size() << '\n';
}
