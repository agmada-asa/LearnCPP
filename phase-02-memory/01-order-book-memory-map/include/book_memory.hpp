#pragma once

#include <cstddef>
#include <stdexcept>

namespace learncpp::memory_book {

struct TopOfBook { double bid; double ask; double spread; double mid; };

inline TopOfBook top(const double* bids, const double* asks, std::size_t count) {
    if (bids == nullptr || asks == nullptr || count == 0) {
        throw std::invalid_argument("book sides must contain levels");
    }
    return {*bids, *asks, *asks - *bids, (*asks + *bids) / 2.0};
}

}  // namespace learncpp::memory_book
