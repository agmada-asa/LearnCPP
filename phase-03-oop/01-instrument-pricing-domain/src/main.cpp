#include "instruments.hpp"
#include <iostream>

int main() {
    const learncpp::instruments::Equity equity{"AAPL", 10, 190.0};
    const learncpp::instruments::Bond bond{1000.0, 0.05, 98.5};
    std::cout << equity.symbol() << ": " << equity.market_value()
              << "\nBond: " << bond.market_value()
              << " coupon: " << bond.annual_coupon() << '\n';
}
