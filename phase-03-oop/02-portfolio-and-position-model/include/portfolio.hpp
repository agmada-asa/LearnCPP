#pragma once

#include <stdexcept>
#include <string>
#include <vector>

namespace learncpp::portfolio {

class Position {
public:
    Position(std::string symbol, int quantity, double cost, double market)
        : symbol_(std::move(symbol)), quantity_(quantity), cost_(cost), market_(market) {
        if (symbol_.empty() || quantity_ < 0 || cost_ < 0 || market_ < 0) throw std::invalid_argument("invalid position");
    }
    double market_value() const { return quantity_ * market_; }
    double pnl() const { return quantity_ * (market_ - cost_); }
private:
    std::string symbol_; int quantity_; double cost_; double market_;
};

class Portfolio {
public:
    void add(Position position) { positions_.push_back(std::move(position)); }
    double market_value() const { double x=0; for (const auto& p:positions_) x+=p.market_value(); return x; }
    double pnl() const { double x=0; for (const auto& p:positions_) x+=p.pnl(); return x; }
private:
    std::vector<Position> positions_;
};

}  // namespace learncpp::portfolio
