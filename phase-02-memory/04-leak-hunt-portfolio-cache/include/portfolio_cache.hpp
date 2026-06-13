#pragma once

#include <memory>
#include <string>
#include <unordered_map>

namespace learncpp::cache {

struct Position { std::string symbol; int quantity{}; double price{}; };

class PortfolioCache {
public:
    void put(Position position) {
        const std::string symbol = position.symbol;
        positions_[symbol] = std::make_unique<Position>(std::move(position));
    }
    const Position* find(const std::string& symbol) const {
        const auto it = positions_.find(symbol);
        return it == positions_.end() ? nullptr : it->second.get();
    }
    bool remove(const std::string& symbol) { return positions_.erase(symbol) != 0; }
    void clear() { positions_.clear(); }
    std::size_t size() const { return positions_.size(); }

private:
    std::unordered_map<std::string, std::unique_ptr<Position>> positions_;
};

}  // namespace learncpp::cache
