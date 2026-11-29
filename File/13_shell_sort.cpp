#include <iostream>

void shellSort(int values[], int size) {
    for (int gap = size / 2; gap > 0; gap /= 2) {
        for (int i = gap; i < size; ++i) {
            int item = values[i];
            int position = i;

            while (position >= gap && values[position - gap] > item) {
                values[position] = values[position - gap];
                position -= gap;
            }

            values[position] = item;
        }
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

    shellSort(values, size);

    std::cout << "Sorted: ";
    for (int i = 0; i < size; ++i) {
        std::cout << values[i] << ' ';
    }
    std::cout << '\n';
    return 0;
}
