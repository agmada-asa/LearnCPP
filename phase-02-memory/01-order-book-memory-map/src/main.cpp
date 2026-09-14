#include "book_memory.hpp"
#include <array>
#include <iostream>

enum class Side
{
    bids,
    asks
};

void print_side(Side side, double *bids, double *asks, int length);

int main(){
    std::array<double, 5> bid_prices{ 99.9, 99.8, 99.7, 100.3 };
    std::array<double, 5> bid_quantities{ 5, 6, 30, 25, 43 };
    std::array<double, 5> ask_prices{ 100.1, 100.2, 100.3, 99.9, 100.0 };
    std::array<double, 5> ask_quantities{ 3, 5, 8, 9, 2 };

    double* bid_ptr = &bid_prices[0];

    for (int i = 0; i < bid_prices.size(); ++i){
        std::cout << "Bid Price (indexing): " << bid_prices[i] << "\n";
        std::cout << "Bid Price (pointers): " << *(bid_ptr + i) << "\n";
        std::cout << "Bid Price Address: " << &bid_prices[i] << "\n";
    }

    print_side(Side::bids, &bid_prices[0], &ask_prices[0], 5);
    print_side(Side::asks, &bid_prices[0], &ask_prices[0], 5);
}

void print_side(Side side, double* bids, double* asks, int length){
    if(side == Side::bids){
        for (int i = 0; i < length; ++i){
            std::cout << "Bid Price " << i + 1 << ": " << *(bids + i) << "\n";
        }
    }

    if(side == Side::asks){
        for (int i = 0; i < length; ++i){
            std::cout << "Ask Price " << i + 1 << ": " << *(asks + i) << "\n";
        }
    }
}