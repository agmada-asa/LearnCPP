#include "risk_metrics.hpp"
#include <iostream>

int main() {
    learncpp::risk_parameters::RiskMetrics by_reference;
    learncpp::risk_parameters::RiskMetrics by_pointer;
    learncpp::risk_parameters::update(by_reference, 150000.0, 100000.0, 2500.0, 0.05);
    learncpp::risk_parameters::update(&by_pointer, 150000.0, 100000.0, 2500.0, 0.05);
    std::cout << "Leverage: " << by_reference.leverage
              << " pointer result: " << by_pointer.leverage << '\n';
}
