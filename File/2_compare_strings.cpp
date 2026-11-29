#include <iostream>

int compareStrings(const char first[], const char second[]) {
    int i = 0;
    while (first[i] != '\0' && first[i] == second[i]) {
        ++i;
    }
    return static_cast<unsigned char>(first[i]) -
           static_cast<unsigned char>(second[i]);
}

int main() {
    char first[200], second[200];
    std::cout << "Enter first string: ";
    std::cin.getline(first, 200);
    std::cout << "Enter second string: ";
    std::cin.getline(second, 200);

    int result = compareStrings(first, second);
    if (result == 0) std::cout << "Strings are equal.\n";
    else if (result < 0) std::cout << "First string is smaller.\n";
    else std::cout << "First string is greater.\n";
    return 0;
}
