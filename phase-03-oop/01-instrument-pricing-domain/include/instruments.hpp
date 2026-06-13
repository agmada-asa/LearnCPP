#pragma once

#include <stdexcept>
#include <string>

namespace learncpp::instruments {

class Equity {
public:
    Equity(std::string symbol, int shares, double price)
        : symbol_(std::move(symbol)), shares_(shares), price_(price) {
        if (symbol_.empty() || shares_ < 0 || price_ < 0.0) throw std::invalid_argument("invalid equity");
    }
    double market_value() const { return shares_ * price_; }
    const std::string& symbol() const { return symbol_; }
private:
    std::string symbol_; int shares_; double price_;
};

class Bond {
public:
    Bond(double face, double coupon_rate, double clean_price)
        : face_(face), coupon_rate_(coupon_rate), clean_price_(clean_price) {
        if (face_ <= 0.0 || coupon_rate_ < 0.0 || clean_price_ < 0.0) throw std::invalid_argument("invalid bond");
    }
    double market_value() const { return face_ * clean_price_ / 100.0; }
    double annual_coupon() const { return face_ * coupon_rate_; }
private:
    double face_; double coupon_rate_; double clean_price_;
};

}  // namespace learncpp::instruments
