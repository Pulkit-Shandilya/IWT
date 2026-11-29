#include <iostream>

struct RecursiveMergeSort {
public:
    void sort(int values[], int temporary[], int left, int right) {
        if (left >= right) {
            return;
        }

        int middle = left + (right - left) / 2;
        sort(values, temporary, left, middle);
        sort(values, temporary, middle + 1, right);
        merge(values, temporary, left, middle, right);
    }

    void merge(int values[], int temporary[], int left, int middle, int right) {
        int first = left;
        int second = middle + 1;
        int output = left;

        while (first <= middle && second <= right) {
            if (values[first] <= values[second]) {
                temporary[output++] = values[first++];
            } else {
                temporary[output++] = values[second++];
            }
        }
        while (first <= middle) {
            temporary[output++] = values[first++];
        }
        while (second <= right) {
            temporary[output++] = values[second++];
        }
        for (int i = left; i <= right; ++i) {
            values[i] = temporary[i];
        }
    }
};

int main() {
    int values[100], temporary[100], size;

    std::cout << "Number of elements (1-100): ";
    if (!(std::cin >> size) || size < 1 || size > 100) {
        std::cout << "Invalid number of elements.\n";
        return 1;
    }

    std::cout << "Enter elements: ";
    for (int i = 0; i < size; ++i) {
        std::cin >> values[i];
    }

    RecursiveMergeSort program;
    program.sort(values, temporary, 0, size - 1);

    std::cout << "Sorted: ";
    for (int i = 0; i < size; ++i) {
        std::cout << values[i] << ' ';
    }
    std::cout << '\n';
    return 0;
}
