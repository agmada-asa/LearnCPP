#include "portfolio.hpp"
#include <iostream>

int main() {
    learncpp::portfolio::Portfolio portfolio;
    portfolio.add({"AAPL", 10, 180.0, 190.0});
    portfolio.add({"MSFT", 5, 390.0, 400.0});
    std::cout << "Value: " << portfolio.market_value()
              << " PnL: " << portfolio.pnl() << '\n';
}
