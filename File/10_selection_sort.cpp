#include <iostream>

void selectionSort(int values[], int size) {
    for (int i = 0; i < size - 1; ++i) {
        int smallest = i;

        for (int j = i + 1; j < size; ++j) {
            if (values[j] < values[smallest]) {
                smallest = j;
            }
        }

        int temp = values[i];
        values[i] = values[smallest];
        values[smallest] = temp;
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

    selectionSort(values, size);

    std::cout << "Sorted: ";
    for (int i = 0; i < size; ++i) {
        std::cout << values[i] << ' ';
    }
    std::cout << '\n';
    return 0;
}
