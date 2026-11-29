#include <iostream>

void showAddress(int values[], int size, int index) {
    if (index < 0 || index >= size) {
        std::cout << "Index out of range.\n";
        return;
    }
    int* address = values + index;
    std::cout << "Value: " << *address << "\nAddress: "
              << static_cast<void*>(address) << '\n';
}

int main() {
    int values[100], size, index;
    std::cout << "Number of elements (1-100): ";
    std::cin >> size;
    if (size < 1 || size > 100) return 1;
    std::cout << "Enter " << size << " elements: ";
    for (int i = 0; i < size; ++i) std::cin >> values[i];
    std::cout << "Enter index: ";
    std::cin >> index;
    showAddress(values, size, index);
    return 0;
}
