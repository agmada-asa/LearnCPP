#include <iostream>
#include <string>
#include <array>

enum class Side
{
    buy,
    sell
};

struct Trade {
    std::string symbol;
    int quantity;
    double price;
    Side side;
};

double getNotional(const Trade& trade){
    return trade.quantity * trade.price;
}

int main(){
    Trade trade{"AAPL", 50, 45.5, Side::buy};

    std::array<std::string, 3> symbols = {"APPL", "MSFT", "GOOG"};

    std::vector<double> prices = {};

    for (int i = 0; i < 3; ++i){
        double new_price;

        std::cout << "Enter a new price: ";

        std::cin >> new_price;

        if(!std::cin){
            std::cout << "Input must be a number\n";
            return 0;
        }

        prices.push_back(new_price);
    }

    double prices_sum = 0;

    for (double price : prices){
        prices_sum += price;
    }

    std::cout << "Average of prices: " << prices_sum / prices.size() << "\n";

    return 0;
}