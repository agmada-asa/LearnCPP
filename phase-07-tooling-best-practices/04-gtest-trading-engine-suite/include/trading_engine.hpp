#pragma once
#include <string>
namespace learncpp::testing{inline bool valid_order(const std::string&s,int q,double p){return!s.empty()&&q>0&&p>0;}inline double fee(int q,double p,double rate){return q*p*rate;}inline double pnl(int q,double entry,double exit){return q*(exit-entry);}}
