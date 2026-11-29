#include <iostream>

void insertionSort(int values[], int size) {
    for (int i = 1; i < size; ++i) {
        int item = values[i];
        int position = i - 1;

        while (position >= 0 && values[position] > item) {
            values[position + 1] = values[position];
            --position;
        }

        values[position + 1] = item;
    }
}

int main() {
    int values[100], size;

    std::cout << "Number of elements (1-100): ";
    if (!(std::cin >> size) || size < 1 || size > 100) {
        std::cout << "Invalid number of elements.\n";
        return 1;
    }

    std::cout << "Enter elements: ";
    for (int i = 0; i < size; ++i) {
        std::cin >> values[i];
    }

    insertionSort(values, size);

    std::cout << "Sorted: ";
    for (int i = 0; i < size; ++i) {
        std::cout << values[i] << ' ';
    }
    std::cout << '\n';
    return 0;
}
