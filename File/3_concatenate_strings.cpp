#include <iostream>

bool concatenate(char first[], int capacity, const char second[]) {
    int length = 0;
    while (length < capacity && first[length] != '\0') ++length;
    if (length == capacity) return false;

    int i = 0;
    while (second[i] != '\0' && length + i + 1 < capacity) {
        first[length + i] = second[i];
        ++i;
    }
    if (second[i] != '\0') return false;
    first[length + i] = '\0';
    return true;
}

int main() {
    char first[400], second[200];
    std::cout << "Enter first string: ";
    std::cin.getline(first, 400);
    std::cout << "Enter second string: ";
    std::cin.getline(second, 200);

    if (concatenate(first, 400, second))
        std::cout << "Concatenated string: " << first << '\n';
    else
        std::cout << "Combined string is too long.\n";
    return 0;
}
