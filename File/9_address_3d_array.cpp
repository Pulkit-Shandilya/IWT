#include <iostream>

void showAddress(int values[][5][5], int planes, int rows, int columns,
                 int plane, int row, int column) {
    if (plane < 0 || plane >= planes || row < 0 || row >= rows ||
        column < 0 || column >= columns) {
        std::cout << "Index out of range.\n";
        return;
    }
    int* address = &values[plane][row][column];
    std::cout << "Value: " << *address << "\nAddress: "
              << static_cast<void*>(address) << '\n';
}

int main() {
    int values[5][5][5], planes, rows, columns, plane, row, column;
    std::cout << "Enter planes, rows and columns (1-5): ";
    std::cin >> planes >> rows >> columns;
    if (planes < 1 || planes > 5 || rows < 1 || rows > 5 ||
        columns < 1 || columns > 5) return 1;
    std::cout << "Enter array elements:\n";
    for (int i = 0; i < planes; ++i)
        for (int j = 0; j < rows; ++j)
            for (int k = 0; k < columns; ++k) std::cin >> values[i][j][k];
    std::cout << "Enter plane, row and column: ";
    std::cin >> plane >> row >> column;
    showAddress(values, planes, rows, columns, plane, row, column);
    return 0;
}
