#include "book_memory.hpp"
#include <array>
#include <iostream>

int main() {
    constexpr std::array bids{99.9, 99.8, 99.7};
    constexpr std::array asks{100.1, 100.2, 100.3};
    for (std::size_t i = 0; i < bids.size(); ++i) {
        std::cout << i << " bid=" << *(bids.data() + i)
                  << " address=" << static_cast<const void*>(bids.data() + i)
                  << '\n';
    }
    const auto quote = learncpp::memory_book::top(
        bids.data(), asks.data(), bids.size());
    std::cout << "Spread: " << quote.spread << " Mid: " << quote.mid << '\n';
}
