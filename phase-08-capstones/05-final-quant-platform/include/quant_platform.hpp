#pragma once
#include <algorithm>
#include <numeric>
#include <stdexcept>
#include <vector>
namespace learncpp::platform{
struct Report{double total_return,average_return,worst_return;std::size_t observations;};
inline std::vector<double> returns(const std::vector<double>&p){if(p.size()<2)throw std::invalid_argument("two prices required");std::vector<double>r;for(std::size_t i=1;i<p.size();++i)r.push_back((p[i]-p[i-1])/p[i-1]);return r;}
inline Report analyze(const std::vector<double>&prices){auto r=returns(prices);return{prices.back()/prices.front()-1,std::accumulate(r.begin(),r.end(),0.0)/r.size(),*std::ranges::min_element(r),prices.size()};}
inline std::vector<int> moving_average_signal(const std::vector<double>&p,std::size_t window){if(!window)throw std::invalid_argument("window");std::vector<int>s(p.size());for(std::size_t i=window;i<p.size();++i){double avg=std::accumulate(p.begin()+static_cast<std::ptrdiff_t>(i-window),p.begin()+static_cast<std::ptrdiff_t>(i),0.0)/static_cast<double>(window);s[i]=p[i]>avg?1:0;}return s;}
}
