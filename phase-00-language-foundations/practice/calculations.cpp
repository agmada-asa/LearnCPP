#include <iostream>
#include "calculations.hpp"

namespace finance {
    void print_price(const std::string& symbol, double price){
        std::cout << symbol << ": " << price << "\n";
    }
}