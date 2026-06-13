#include <iostream>
#include <string>

int main(){
    int quantity = 12;
    double price = 42.50;

    std::cout << "Price of " << quantity << " items valued at £" << price << " is £" << quantity * price << "\n";

    double entry_price;
    double current_price;
    int user_quantity;

    std::cout << "Entry price: ";
    std::cin >> entry_price;

    if (!std::cin) {
        std::cout << "Entry price must be a number!\n";
        return 0;
    }

    std::cout << "Current price: ";
    std::cin >> current_price;

    if (!std::cin) {
        std::cout << "Current price must be a number!\n";
        return 0;
    }

    std::cout << "Quantity: ";
    std::cin >> user_quantity;

    if (!std::cin) {
        std::cout << "Quantity must be a number!\n";
        return 0;
    }

    double profit = (current_price - entry_price) * user_quantity;

    std::cout << "Profit: " << profit << "\n";

    return 0;
}