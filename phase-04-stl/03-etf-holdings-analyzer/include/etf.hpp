#pragma once
#include <algorithm>
#include <map>
#include <string>
#include <vector>
namespace learncpp::etf{
struct Holding{std::string symbol,sector,issuer;double weight;};
inline std::map<std::string,double> by_sector(const std::vector<Holding>& h){std::map<std::string,double> r;for(auto&x:h)r[x.sector]+=x.weight;return r;}
inline std::vector<Holding> ranked(std::vector<Holding> h){std::ranges::sort(h,{},&Holding::weight);std::ranges::reverse(h);return h;}
}
