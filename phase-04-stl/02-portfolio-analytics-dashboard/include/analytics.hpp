#pragma once
#include <map>
#include <string>
#include <vector>
namespace learncpp::analytics{
struct Holding{std::string symbol,sector;double value;};
struct Report{double total{};double concentration{};std::map<std::string,double> sectors;};
inline Report analyze(const std::vector<Holding>& h){Report r;for(auto&x:h)r.total+=x.value;if(r.total==0)return r;for(auto&x:h){double w=x.value/r.total;r.concentration+=w*w;r.sectors[x.sector]+=w;}return r;}
}
