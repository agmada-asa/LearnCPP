#include "factors.hpp"
#include <iostream>
int main(){auto r=learncpp::factors::rank({{"A",1,.2,.5},{"B",.2,1,.5}});std::cout<<"Top factor pick: "<<r[0].symbol<<'\n';}
