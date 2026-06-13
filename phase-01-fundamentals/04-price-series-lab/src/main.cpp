#include "price_series.hpp"

#include <array>
#include <iostream>

int main() {
    constexpr std::array prices{100.0, 105.0, 102.0, 110.0, 99.0};
    const learncpp::series::Summary result =
        learncpp::series::summarize(prices);
    std::cout << "Return: " << result.simple_return
              << "\nAverage: " << result.average
              << "\nHigh/low: " << result.high << '/' << result.low
              << "\nMax drawdown: " << result.maximum_drawdown << '\n';
}
