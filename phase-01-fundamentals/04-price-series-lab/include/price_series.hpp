#pragma once

#include <algorithm>
#include <ranges>
#include <stdexcept>

namespace learncpp::series {

struct Summary {
    double simple_return;
    double average;
    double high;
    double low;
    double maximum_drawdown;
};

template <std::ranges::forward_range Range>
Summary summarize(const Range& prices) {
    const auto begin = std::ranges::begin(prices);
    const auto end = std::ranges::end(prices);
    if (begin == end || *begin <= 0.0) {
        throw std::invalid_argument("prices must be non-empty and start positive");
    }
    double total = 0.0;
    double high = *begin;
    double low = *begin;
    double peak = *begin;
    double drawdown = 0.0;
    std::size_t count = 0;
    for (const double price : prices) {
        if (price <= 0.0) {
            throw std::invalid_argument("prices must be positive");
        }
        total += price;
        high = std::max(high, price);
        low = std::min(low, price);
        peak = std::max(peak, price);
        drawdown = std::max(drawdown, (peak - price) / peak);
        ++count;
    }
    const double last = *std::ranges::prev(end);
    return {(last - *begin) / *begin, total / static_cast<double>(count), high,
            low, drawdown};
}

}  // namespace learncpp::series
