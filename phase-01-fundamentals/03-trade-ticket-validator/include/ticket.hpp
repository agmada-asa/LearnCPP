#pragma once

#include <string>
#include <vector>

namespace learncpp::ticket {

enum class Side { buy, sell, unknown };
enum class OrderType { market, limit };

struct TradeTicket {
    std::string symbol;
    Side side;
    int quantity;
    double limit_price;
    OrderType type;
};

inline std::vector<std::string> validate(const TradeTicket& ticket) {
    std::vector<std::string> errors;
    if (ticket.symbol.empty()) {
        errors.emplace_back("symbol is required");
    }
    if (ticket.side == Side::unknown) {
        errors.emplace_back("side must be buy or sell");
    }
    if (ticket.quantity <= 0) {
        errors.emplace_back("quantity must be positive");
    }
    if (ticket.type == OrderType::limit && ticket.limit_price <= 0.0) {
        errors.emplace_back("limit price must be positive");
    }
    return errors;
}

}  // namespace learncpp::ticket
