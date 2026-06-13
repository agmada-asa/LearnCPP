#pragma once

#include <algorithm>
#include <cstddef>
#include <utility>

namespace learncpp::feed {

class MarketDataFeed {
public:
    explicit MarketDataFeed(std::size_t size = 0) : size_(size), quotes_(size ? new double[size]{} : nullptr) {}
    ~MarketDataFeed() { delete[] quotes_; }
    MarketDataFeed(const MarketDataFeed& other) : MarketDataFeed(other.size_) {
        std::copy_n(other.quotes_, size_, quotes_);
    }
    MarketDataFeed& operator=(const MarketDataFeed& other) {
        if (this != &other) { MarketDataFeed copy(other); swap(copy); }
        return *this;
    }
    MarketDataFeed(MarketDataFeed&& other) noexcept { swap(other); }
    MarketDataFeed& operator=(MarketDataFeed&& other) noexcept {
        if (this != &other) { MarketDataFeed moved; moved.swap(other); swap(moved); }
        return *this;
    }
    void swap(MarketDataFeed& other) noexcept {
        std::swap(size_, other.size_); std::swap(quotes_, other.quotes_);
    }
    std::size_t size() const { return size_; }
    double& operator[](std::size_t index) { return quotes_[index]; }
    const double& operator[](std::size_t index) const { return quotes_[index]; }
private:
    std::size_t size_{}; double* quotes_{};
};

}  // namespace learncpp::feed
