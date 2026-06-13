#include "options.hpp"
#include <iostream>
int main(){learncpp::options::Input x{100,100,.05,.2,1};std::cout<<"Call: "<<learncpp::options::call(x)<<" Put: "<<learncpp::options::put(x)<<" Delta: "<<learncpp::options::delta(x)<<'\n';}
