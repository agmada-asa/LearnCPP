#include "tick_buffer.hpp"
#include <array>
#include <iostream>

int main() {
    const std::array stack_ticks{
        learncpp::ticks::Tick{"AAPL", 190.0, 100},
        learncpp::ticks::Tick{"AAPL", 192.0, 50}};
    auto heap_ticks = learncpp::ticks::make_buffer(2);
    heap_ticks[0] = stack_ticks[0];
    heap_ticks[1] = stack_ticks[1];
    std::cout << "Stack average: "
              << learncpp::ticks::average_price(stack_ticks.data(), 2)
              << "\nHeap average: "
              << learncpp::ticks::average_price(heap_ticks.get(), 2) << '\n';
}
