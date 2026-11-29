#include <iostream>

struct QuickSort {
public:
    void sort(int values[], int low, int high) {
        if (low >= high) {
            return;
        }

        int pivotIndex = partition(values, low, high);
        sort(values, low, pivotIndex - 1);
        sort(values, pivotIndex + 1, high);
    }

    int partition(int values[], int low, int high) {
        int pivot = values[high];
        int smallerEnd = low - 1;

        for (int current = low; current < high; ++current) {
            if (values[current] <= pivot) {
                ++smallerEnd;

                int temp = values[smallerEnd];
                values[smallerEnd] = values[current];
                values[current] = temp;
            }
        }

        int pivotPosition = smallerEnd + 1;
        int temp = values[pivotPosition];
        values[pivotPosition] = values[high];
        values[high] = temp;
        return pivotPosition;
    }
};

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

    QuickSort program;
    program.sort(values, 0, size - 1);

    std::cout << "Sorted: ";
    for (int i = 0; i < size; ++i) {
        std::cout << values[i] << ' ';
    }
    std::cout << '\n';
    return 0;
}
