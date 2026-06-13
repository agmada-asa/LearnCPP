#include <array>
#include <iostream>
#include <string>
#include <vector>

int main() {
    const std::string symbol = "MSFT";
    constexpr std::array<double, 3> recent_prices{410.0, 412.5, 408.0};
    const std::vector<std::string> watchlist{"MSFT", "AAPL", "NVDA"};

    double total = 0.0;
    for (const double price : recent_prices) {
        total += price;
    }

    std::cout << symbol << " average: "
              << total / static_cast<double>(recent_prices.size()) << '\n';

    std::cout << "Watchlist:\n";
    for (const std::string& item : watchlist) {
        std::cout << "- " << item << '\n';
    }
}
