#include "csv_loader.hpp"
#include <iostream>
#include <sstream>
int main(){std::istringstream in{"date,open,high,low,close,volume\n2026-01-01,100,102,99,101,1000\n"};std::cout<<"Rows: "<<learncpp::csv::load(in).size()<<'\n';}
