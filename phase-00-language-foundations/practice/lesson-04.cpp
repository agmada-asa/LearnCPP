#include <iostream>
#include "calculations.hpp"

double square(double value); // declare function `square`

bool is_positive(int value){
    return value > 0 ? true : false;
}

int main(){
    std::cout << "Square of 5 is: " << square(5) << "\n";
    std::cout << "Is 4 positive? " << is_positive(4) << "\n";

    finance::print_price("AAPL", 45.5);

    return 0;
}

// define function `square`
double square(double value){
    return value * value;
}

