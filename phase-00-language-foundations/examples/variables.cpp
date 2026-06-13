#include <iostream>

int main() {
    const double trade_price = 100.0;
    const double market_price = 108.5;
    const int quantity = 10;

    const double notional = trade_price * quantity;
    const double profit = (market_price - trade_price) * quantity;

    std::cout << "Notional: " << notional << '\n';
    std::cout << "Profit: " << profit << '\n';
}
