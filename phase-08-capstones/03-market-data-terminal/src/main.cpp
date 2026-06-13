#include "terminal.hpp"
#include <iomanip>
#include <iostream>
int main(){auto q=learncpp::terminal::sort_by_change({{"AAPL",190,195},{"MSFT",410,405}});for(auto&x:q)std::cout<<std::setw(6)<<x.symbol<<" "<<x.last<<" "<<x.change()*100<<"%\n";}
