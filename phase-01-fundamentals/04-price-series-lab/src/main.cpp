#include "price_series.hpp"

#include <array>
#include <iostream>
#include <limits>

int main() {
    // constexpr std::array prices{100.0, 105.0, 102.0, 110.0, 99.0};
    // const learncpp::series::Summary result =
    //     learncpp::series::summarize(prices);
    // std::cout << "Return: " << result.simple_return
    //           << "\nAverage: " << result.average
    //           << "\nHigh/low: " << result.high << '/' << result.low
    //           << "\nMax drawdown: " << result.maximum_drawdown << '\n';
    std::array<double, 5> prices{100.0, 105.0, 102.0, 110.0, 99.0};

    std::cout << "First value: " << prices[0] << "\n";
    std::cout << "Last value: " << prices[4] << "\n";

    std::cout << "Return: " << (prices[4] - prices[0]) / prices[0] << "\n";

    double sum = 0;
    double max_price = 0;
    double min_price = std::numeric_limits<double>::max();
    double max_drawdown = 0;

    for (double price : prices)
    {
        sum += price;

        if(price > max_price){
            max_price = price;
        }

        if(price < min_price){
            min_price = price;
        }

        double curr_drawdown = (max_price - price) / max_price;

        if(curr_drawdown > max_drawdown){
            max_drawdown = curr_drawdown;
        }
    }

    std::cout << "Average: " << sum / prices.size() << "\n";
    std::cout << "High/low: " << max_price << "/" << min_price << "\n";
    std::cout << "Max drawdown: " << max_drawdown << "\n";
}
