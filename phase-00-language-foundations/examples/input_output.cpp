#include <iostream>
#include <string>

int main() {
    std::string symbol;
    double price = 0.0;

    std::cout << "Symbol: ";
    std::cin >> symbol;

    std::cout << "Price: ";
    std::cin >> price;

    if (!std::cin) {
        std::cerr << "The price must be a number.\n";
        return 1;
    }

    std::cout << symbol << " trades at " << price << '\n';
}
