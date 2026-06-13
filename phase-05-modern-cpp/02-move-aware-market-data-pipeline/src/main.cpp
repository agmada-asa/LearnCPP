#include "pipeline.hpp"
#include <iostream>
int main(){learncpp::pipeline::Sink s;auto b=learncpp::pipeline::clean({{"A",1},{"",-1}});s.accept(std::move(b));std::cout<<s.data().size()<<'\n';}
