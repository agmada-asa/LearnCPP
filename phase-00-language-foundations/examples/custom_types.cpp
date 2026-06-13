#include <iostream>
#include <string>

enum class Side { buy, sell };

struct Trade {
    std::string symbol;
    Side side;
    int quantity;
    double price;
};

double notional(const Trade& trade) {
    return trade.price * trade.quantity;
}

int main() {
    const Trade trade{"AAPL", Side::buy, 10, 195.0};

    std::cout << trade.symbol << " notional: $" << notional(trade) << '\n';
    if (trade.side == Side::buy) {
        std::cout << "Side: buy\n";
    }
}
