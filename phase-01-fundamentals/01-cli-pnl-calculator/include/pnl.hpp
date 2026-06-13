#pragma once

#include <stdexcept>

namespace learncpp::pnl
{

    enum class Side
    {
        buy,
        sell
    };

    struct Report
    {
        double notional;
        double unrealized_pnl;
        double return_percent;
        double break_even_price;
    };

    double calculateNotional(double trade_price, int quantity)
    {
        return trade_price * quantity;
    }

    double calculateLongPnL(double trade_price, double market_price, int quantity, double fees)
    {
        return (market_price - trade_price) * quantity - fees;
    }

    double calculateShortPnL(double trade_price, double market_price, int quantity, double fees)
    {
        return (trade_price - market_price) * quantity - fees;
    }

    double calculateReturnPercent(double pnl, double notional)
    {
        return pnl / notional * 100;
    }

    inline Report calculate(double trade_price, double market_price, int quantity, Side side, double fees = 0.0)
    {
        if (market_price < 0 || trade_price < 0 || quantity <= 0 || fees < 0)
        {
            throw std::invalid_argument("Prices, quantity and fees must be valid");
        }

        double notional = calculateNotional(trade_price, quantity);
        double unrealized_pnl;
        double direction; // we need this for the break even math

        // Buy = Long, Sell = Short
        if (side == Side::buy)
        {
            unrealized_pnl = calculateLongPnL(trade_price, market_price, quantity, fees);
            direction = 1.0;
        }
        else
        {
            unrealized_pnl = calculateShortPnL(trade_price, market_price, quantity, fees);
            direction = -1.0;
        }

        double return_percent = calculateReturnPercent(unrealized_pnl, notional);

        // calculate break even price based on direction
        double break_even_price = trade_price + (direction * fees / quantity);

        return {notional, unrealized_pnl, return_percent, break_even_price};
    }

} // namespace learncpp::pnl
