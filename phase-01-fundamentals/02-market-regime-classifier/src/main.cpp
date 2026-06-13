#include "regime.hpp"

#include <array>
#include <iostream>

int main() {
    constexpr std::array returns{0.025, -0.018, 0.001, 0.045};
    for (const double value : returns) {
        std::cout << value << "\t"
                  << learncpp::regime::to_string(
                         learncpp::regime::classify(value, 0.015))
                  << '\n';
    }
}
