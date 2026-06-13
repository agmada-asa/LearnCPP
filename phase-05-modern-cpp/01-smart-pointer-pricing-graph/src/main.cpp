#include "pricing_graph.hpp"
#include <iostream>
int main(){auto d=std::make_shared<learncpp::graph::MarketData>(learncpp::graph::MarketData{100});auto p=learncpp::graph::make(d,1.1);std::cout<<p->price()<<'\n';}
