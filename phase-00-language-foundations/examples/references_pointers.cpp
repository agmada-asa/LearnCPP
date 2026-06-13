#include <iostream>

void add_fee(double& total, double fee) {
    total += fee;
}

int main() {
    double order_cost = 1000.0;
    double& cost_reference = order_cost;
    double* cost_pointer = &order_cost;

    add_fee(order_cost, 2.5);

    std::cout << "Value: " << order_cost << '\n';
    std::cout << "Through reference: " << cost_reference << '\n';
    std::cout << "Address: " << cost_pointer << '\n';
    std::cout << "Through pointer: " << *cost_pointer << '\n';
}
