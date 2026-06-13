#include "etf.hpp"
#include <iostream>
int main(){auto r=learncpp::etf::ranked({{"A","Tech","I",.2},{"B","Bank","J",.3}});std::cout<<"Largest: "<<r.front().symbol<<'\n';}
