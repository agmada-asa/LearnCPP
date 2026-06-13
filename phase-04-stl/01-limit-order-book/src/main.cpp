#include "order_book.hpp"
#include <iostream>
int main(){learncpp::lob::OrderBook b;b.add({1,learncpp::lob::Side::sell,101,5});auto f=b.add({2,learncpp::lob::Side::buy,102,3});std::cout<<"Fills: "<<f.size()<<" resting orders: "<<b.orders()<<'\n';}
