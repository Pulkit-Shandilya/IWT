#include <iostream>

void showAddress(int values[][10], int rows, int columns, int row, int column) {
    if (row < 0 || row >= rows || column < 0 || column >= columns) {
        std::cout << "Index out of range.\n";
        return;
    }
    int* address = &values[row][column];
    std::cout << "Value: " << *address << "\nAddress: "
              << static_cast<void*>(address) << '\n';
}

int main() {
    int values[10][10], rows, columns, row, column;
    std::cout << "Enter rows and columns (1-10): ";
    std::cin >> rows >> columns;
    if (rows < 1 || rows > 10 || columns < 1 || columns > 10) return 1;
    std::cout << "Enter array elements:\n";
    for (int i = 0; i < rows; ++i)
        for (int j = 0; j < columns; ++j) std::cin >> values[i][j];
    std::cout << "Enter row and column: ";
    std::cin >> row >> column;
    showAddress(values, rows, columns, row, column);
    return 0;
}
