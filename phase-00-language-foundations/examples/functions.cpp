#include <iostream>

double calculate_notional(double price, int quantity) {
    return price * quantity;
}

double calculate_long_pnl(double entry_price, double market_price,
                          int quantity) {
    return (market_price - entry_price) * quantity;
}

void print_money(const char* label, double value) {
    std::cout << label << ": $" << value << '\n';
}

int main() {
    const double notional = calculate_notional(100.0, 10);
    const double pnl = calculate_long_pnl(100.0, 107.5, 10);

    print_money("Notional", notional);
    print_money("PnL", pnl);
}
