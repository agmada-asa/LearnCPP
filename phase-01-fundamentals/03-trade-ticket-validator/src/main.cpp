#include "ticket.hpp"

#include <iostream>
#include <string>
#include <vector>

enum class Side
{
    buy,
    sell,
    unkown
};

enum class OrderType
{
    market,
    limit
};

struct TradeTicket {
    std::string symbol;
    Side side;
    int quantity;
    double limit_price;
    OrderType type;
};

std::vector<std::string> validate(TradeTicket ticket){
    std::vector<std::string> errors;

    if (ticket.symbol.empty()){
        errors.emplace_back("symbol is required");
    }

    if (ticket.quantity <= 0){
        errors.emplace_back("quantity must be positive");
    }

    if(ticket.type == OrderType::limit && ticket.limit_price <= 0){
        errors.emplace_back("limit price must be positive");    
    }

    return errors;
}

int main()
{
    const TradeTicket ticket{
        "AAPL",
        Side::buy,
        10,
        195,
        OrderType::limit
    };

    if(validate(ticket).empty()){
        std::cout << "Accepted\n";
    } else {
        std::cout << "Rejected\n";

        for(const std::string& error : validate(ticket)){
            std::cout << "-" << error << "\n";
        }
    }
}
