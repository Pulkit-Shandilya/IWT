#include <iostream>

void bubbleSort(int values[], int size) {
    for (int i = 0; i < size - 1; ++i) {
        bool swapped = false;

        for (int j = 0; j < size - i - 1; ++j) {
            if (values[j] > values[j + 1]) {
                int temp = values[j];
                values[j] = values[j + 1];
                values[j + 1] = temp;
                swapped = true;
            }
        }

        if (!swapped) {
            break;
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

    bubbleSort(values, size);

    std::cout << "Sorted: ";
    for (int i = 0; i < size; ++i) {
        std::cout << values[i] << ' ';
    }
    std::cout << '\n';
    return 0;
}
