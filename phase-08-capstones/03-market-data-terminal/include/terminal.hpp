#pragma once
#include <algorithm>
#include <cmath>
#include <string>
#include <vector>
namespace learncpp::terminal{
struct Quote{std::string symbol;double previous,last;double change()const{return(last-previous)/previous;}};
inline std::vector<Quote> sort_by_change(std::vector<Quote>q){std::ranges::sort(q,[](auto&a,auto&b){return a.change()>b.change();});return q;}
inline const Quote* largest_mover(const std::vector<Quote>&q){if(q.empty())return nullptr;return&*std::ranges::max_element(q,[](auto&a,auto&b){return std::abs(a.change())<std::abs(b.change());});}
inline bool alert(const Quote&q,double threshold){return std::abs(q.change())>=threshold;}
}
