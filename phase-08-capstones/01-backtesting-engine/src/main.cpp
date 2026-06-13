#include "backtester.hpp"
#include <iostream>
int main(){std::vector<learncpp::backtester::Bar>b{{100},{105},{103}};auto r=learncpp::backtester::run(b,1000,1,[](auto i,const auto&){return i<2;});std::cout<<"Final equity: "<<r.final_equity<<" return: "<<r.total_return<<'\n';}
