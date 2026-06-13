#pragma once
#include <algorithm>
#include <string>
#include <vector>
namespace learncpp::factors{
struct Security{std::string symbol;double value,momentum,quality,score{};};
inline std::vector<Security> rank(std::vector<Security> xs,double v=.34,double m=.33,double q=.33){for(auto&x:xs)x.score=v*x.value+m*x.momentum+q*x.quality;std::ranges::sort(xs,std::greater{},&Security::score);return xs;}
inline std::vector<Security> top(std::vector<Security> xs,std::size_t n){xs=rank(std::move(xs));if(xs.size()>n)xs.resize(n);return xs;}
}
