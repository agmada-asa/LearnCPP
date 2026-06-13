#include "ticket.hpp"

#include <iostream>
#include <string>
#include <vector>

int main() {
    const learncpp::ticket::TradeTicket ticket{
        "AAPL", learncpp::ticket::Side::buy, 10, 195.0,
        learncpp::ticket::OrderType::limit};
    const std::vector<std::string> errors =
        learncpp::ticket::validate(ticket);
    std::cout << (errors.empty() ? "Accepted" : "Rejected") << '\n';
    for (const auto& error : errors) {
        std::cout << "- " << error << '\n';
    }
}
