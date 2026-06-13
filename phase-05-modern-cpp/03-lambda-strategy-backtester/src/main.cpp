#include "lambda_backtest.hpp"
#include <iostream>
int main(){std::cout<<"PnL: "<<learncpp::lambda_bt::run({100,102,101},learncpp::lambda_bt::momentum())<<'\n';}
