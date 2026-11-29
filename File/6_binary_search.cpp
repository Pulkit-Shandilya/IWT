#include <iostream>

int binarySearch(const int values[], int size, int target) {
    int low = 0, high = size - 1;
    while (low <= high) {
        int middle = low + (high - low) / 2;
        if (values[middle] == target) return middle;
        if (values[middle] < target) low = middle + 1;
        else high = middle - 1;
    }
    return -1;
}

int main() {
    int values[100], size, target;
    std::cout << "Number of sorted elements (1-100): ";
    std::cin >> size;
    if (size < 1 || size > 100) return 1;
    std::cout << "Enter " << size << " sorted elements: ";
    for (int i = 0; i < size; ++i) std::cin >> values[i];
    std::cout << "Enter value to find: ";
    std::cin >> target;

    int index = binarySearch(values, size, target);
    if (index == -1) std::cout << "Not found.\n";
    else std::cout << "Found at index " << index << ".\n";
    return 0;
}
