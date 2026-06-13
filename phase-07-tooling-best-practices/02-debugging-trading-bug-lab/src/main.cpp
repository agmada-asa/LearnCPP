#include "trade_debug.hpp"
#include <iostream>
int main(){learncpp::debug_lab::Position p;learncpp::debug_lab::buy(p,10,100);learncpp::debug_lab::sell(p,5,110);std::cout<<"PnL: "<<p.realized<<'\n';}
