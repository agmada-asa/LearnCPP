#include "pnl.hpp"

#include <iomanip>
#include <iostream>

int main() {
    const learncpp::pnl::Report report =
        learncpp::pnl::calculate(100.0, 110.0, 25, learncpp::pnl::Side::buy, 2.5);
    std::cout << std::fixed << std::setprecision(2)
              << "Notional: $" << report.notional
              << "\nUnrealized PnL: $" << report.unrealized_pnl
              << "\nReturn: " << report.return_percent
              << "%\nBreak-even: $" << report.break_even_price << '\n';
}
