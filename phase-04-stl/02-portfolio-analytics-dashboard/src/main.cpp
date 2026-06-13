#include "analytics.hpp"
#include <iostream>
int main(){auto r=learncpp::analytics::analyze({{"A","Tech",60},{"B","Finance",40}});std::cout<<"Total: "<<r.total<<" HHI: "<<r.concentration<<'\n';}
