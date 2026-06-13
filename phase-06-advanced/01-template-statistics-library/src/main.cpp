#include "statistics.hpp"
#include <iostream>
#include <vector>
int main(){std::vector<double>r{.01,.02,-.01};std::cout<<"Mean: "<<learncpp::stats::mean(r)<<" volatility: "<<std::sqrt(learncpp::stats::variance(r))<<'\n';}
