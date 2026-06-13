#include "brokerage.hpp"
#include <iostream>

int main() {
    learncpp::brokerage::Account account{10000.0};
    const learncpp::brokerage::FixedFee fees{1.0};
    account.apply({learncpp::brokerage::Side::buy, 10, 100.0}, fees);
    std::cout << "Cash after fill: " << account.cash() << '\n';
}
