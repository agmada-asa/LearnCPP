#pragma once
#include <algorithm>
#include <cmath>
#include <map>
#include <stdexcept>
#include <string>
#include <vector>
namespace learncpp::var_engine{
struct Position{std::string group;double value;std::vector<double>returns;};
inline std::vector<double> pnl(const std::vector<Position>&p){if(p.empty())return{};std::size_t n=p[0].returns.size();std::vector<double>out(n);for(auto&x:p){if(x.returns.size()!=n)throw std::invalid_argument("unaligned returns");for(std::size_t i=0;i<n;++i)out[i]+=x.value*x.returns[i];}return out;}
inline double historical_var(std::vector<double>pnl,double confidence){if(pnl.empty()||confidence<=0||confidence>=1)throw std::invalid_argument("invalid VaR input");std::ranges::sort(pnl);std::size_t i=static_cast<std::size_t>(std::floor((1-confidence)*static_cast<double>(pnl.size())));i=std::min(i,pnl.size()-1);return std::max(0.0,-pnl[i]);}
inline std::map<std::string,double> exposure(const std::vector<Position>&p){std::map<std::string,double>r;for(auto&x:p)r[x.group]+=x.value;return r;}
inline double stress(const std::vector<Position>&p,const std::map<std::string,double>&shock){double x=0;for(auto&a:p)if(auto i=shock.find(a.group);i!=shock.end())x+=a.value*i->second;return x;}
}
