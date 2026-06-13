#include "var_engine.hpp"
#include <iostream>
int main(){std::vector<learncpp::var_engine::Position>p{{"Equity",1000,{.01,-.02,.005}}};std::cout<<"95% VaR: "<<learncpp::var_engine::historical_var(learncpp::var_engine::pnl(p),.95)<<'\n';}
