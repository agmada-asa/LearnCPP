#include <iostream>

int main(){
    std::cout << "Enter a number: ";

    double number;
    std::cin >> number;

    if(!std::cin){
        std::cout << "Input must be a number\n";
        return 0;
    }

    if(number > 0){
        std::cout << number << " is positive\n";
    } else if (number < 0){
        std::cout << number << " is negative\n";
    } else {
        std::cout << number << " is zero\n";
    }

    std::cout << "Enter a return: ";

    double return_val;
    std::cin >> return_val;

    if(!std::cin){
        std::cout << "Input must be a number\n";
        return 0;
    }

    if(return_val >= 0.01){
        std::cout << "Return is bullish\n";
    } else if (return_val <= 0.01){
        std::cout << "Return is bearish\n";
    } else {
        std::cout << "Return is flat\n";
    }

    for (int i = 1; i <= 10; ++i){
        std::cout << i << "\n";
    }

    double prices[5] = {42.5, 1033.3, 106.7, 25.05, 37.3};

    double sum = 0;
    int num_over_100 = 0;

    for (double price : prices){
        sum += price;

        if (price > 100){
            ++num_over_100;
        }
    }

    std::cout << "Sum of prices: " << sum << "\n";
    std::cout << "Number of prices above 100: " << num_over_100 << "\n";

    return 0;
}