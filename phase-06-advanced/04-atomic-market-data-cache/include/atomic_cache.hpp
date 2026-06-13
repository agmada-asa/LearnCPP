#pragma once
#include <atomic>
#include <mutex>
#include <optional>
#include <shared_mutex>
#include <string>
#include <unordered_map>
namespace learncpp::atomic_cache{
class Cache{mutable std::shared_mutex mutex_;std::unordered_map<std::string,double>quotes_;std::atomic_size_t version_{};public:void put(std::string symbol,double price){std::unique_lock lock(mutex_);quotes_[std::move(symbol)]=price;++version_;}std::optional<double>get(const std::string&s)const{std::shared_lock lock(mutex_);auto i=quotes_.find(s);if(i==quotes_.end())return{};return i->second;}std::size_t version()const{return version_.load();}};
}
