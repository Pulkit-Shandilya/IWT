#include <iostream>

int findLength(const char text[]) {
    int length = 0;
    while (text[length] != '\0') {
        ++length;
    }
    return length;
}

int main() {
    char text[200];
    std::cout << "Enter a string: ";
    std::cin.getline(text, 200);

    std::cout << "Length: " << findLength(text) << '\n';
    return 0;
}