#include <array>
#include <iostream>

int main() {
    constexpr std::array<double, 5> returns{0.02, -0.03, 0.001, 0.04, -0.01};
    int positive_days = 0;

    for (const double daily_return : returns) {
        if (daily_return > 0.0) {
            std::cout << daily_return << " is positive\n";
            ++positive_days;
        } else if (daily_return < 0.0) {
            std::cout << daily_return << " is negative\n";
        } else {
            std::cout << daily_return << " is unchanged\n";
        }
    }

    std::cout << "Positive days: " << positive_days << '\n';
}
