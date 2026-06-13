#pragma once
#include <concepts>
#include <optional>
namespace learncpp::concept_feeds{
struct Tick{double price;};
template<class T>concept MarketDataFeed=requires(T t){{t.next_tick()}->std::same_as<std::optional<Tick>>;};
template<MarketDataFeed F>double consume(F&f){double total=0;while(auto t=f.next_tick())total+=t->price;return total;}
class MockFeed{int n_=2;public:std::optional<Tick>next_tick(){if(n_--<=0)return{};return Tick{10.0};}};
}
