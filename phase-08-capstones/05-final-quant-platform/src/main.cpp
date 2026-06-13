#include "quant_platform.hpp"
#include <iostream>
int main(){std::vector<double>p{100,102,101,105};auto r=learncpp::platform::analyze(p);auto s=learncpp::platform::moving_average_signal(p,2);std::cout<<"Return: "<<r.total_return<<" worst day: "<<r.worst_return<<" final signal: "<<s.back()<<'\n';}
