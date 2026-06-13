#include <iostream>
#include <stdexcept>
void print_quantity(int quantity);

int main()
{
    int num = 5;
    int *num_ptr = &num;

    std::cout << "Integer value: " << num << "\n";
    std::cout << "Integer address: " << num_ptr << "\n";

    num_ptr = nullptr;

    if(num_ptr == nullptr){
        std::cout << "Cannot dereference a null pointer!\n";
    }

    print_quantity(5);
    print_quantity(0);

    return 0;
}

void print_quantity(int quantity){
    if (quantity <= 0){
        throw std::invalid_argument("Quantity cannot be non-positive");
    }
    else
    {
        std::cout << quantity;
    }
}