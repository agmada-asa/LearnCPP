#pragma once

#include <stdexcept>

namespace learncpp::pnl {

enum class Side { buy, sell };

struct Report {
    double notional;
    double unrealized_pnl;
    double return_percent;
    double break_even_price;
};

inline Report calculate(double trade_price, double market_price, int quantity,
                        Side side, double fees = 0.0) {
    if (trade_price <= 0.0 || market_price < 0.0 || quantity <= 0 || fees < 0.0) {
        throw std::invalid_argument("prices, quantity, and fees must be valid");
    }
    const double direction = side == Side::buy ? 1.0 : -1.0;
    const double notional = trade_price * static_cast<double>(quantity);
    const double pnl = direction * (market_price - trade_price) * quantity - fees;
    return {notional, pnl, pnl / notional * 100.0,
            trade_price + direction * fees / quantity};
}

}  // namespace learncpp::pnl
