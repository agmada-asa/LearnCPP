#pragma once

#include <string_view>

namespace learncpp::regime {

    enum class MarketRegime {
        bullish,
        bearish,
        volatile_market,
        flat
    };

    inline MarketRegime classify(double daily_return, double volatility){
        if(volatility >= 0.03){
            return MarketRegime::volatile_market;
        }

        if (daily_return >= 0.01){
            return MarketRegime::bullish;
        }

        if(daily_return <= -0.01){
            return MarketRegime::bearish;
        }

        return MarketRegime::flat;
    }

    std::string_view to_string(MarketRegime value){
        switch (value)
        {
        case MarketRegime::bullish:
            return "Bullish";
            break;
        case MarketRegime::bearish:
            return "Bearish";
            break;
        case MarketRegime::volatile_market:
            return "Volatile";
            break;
        case MarketRegime::flat:
            return "Flat";
            break;
        default:
            return "Unkown";
            break;
        }
    }

}  // namespace learncpp::regime
