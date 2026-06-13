#include "atomic_cache.hpp"
#include <iostream>
int main(){learncpp::atomic_cache::Cache c;c.put("A",100);std::cout<<*c.get("A")<<" version "<<c.version()<<'\n';}
