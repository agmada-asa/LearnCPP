#pragma once

#include <memory>
#include <stdexcept>
#include <string>

namespace learncpp::ticks {

struct Tick { std::string symbol; double price{}; int quantity{}; };

inline double average_price(const Tick* ticks, std::size_t count) {
    if (ticks == nullptr || count == 0) {
        throw std::invalid_argument("tick buffer must not be empty");
    }
    double total = 0.0;
    for (std::size_t i = 0; i < count; ++i) total += ticks[i].price;
    return total / static_cast<double>(count);
}

inline std::unique_ptr<Tick[]> make_buffer(std::size_t count) {
    return std::make_unique<Tick[]>(count);
}

}  // namespace learncpp::ticks
