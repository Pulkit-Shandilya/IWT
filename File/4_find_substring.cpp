#include <iostream>

int findSubstring(const char text[], const char pattern[]) {
    int textLength = 0, patternLength = 0;
    while (text[textLength] != '\0') ++textLength;
    while (pattern[patternLength] != '\0') ++patternLength;
    if (patternLength == 0) return 0;

    for (int start = 0; start + patternLength <= textLength; ++start) {
        int j = 0;
        while (j < patternLength && text[start + j] == pattern[j]) ++j;
        if (j == patternLength) return start;
    }
    return -1;
}

int main() {
    char text[300], pattern[100];
    std::cout << "Enter a string: ";
    std::cin.getline(text, 300);
    std::cout << "Enter substring: ";
    std::cin.getline(pattern, 100);

    int position = findSubstring(text, pattern);
    if (position == -1) std::cout << "Substring not found.\n";
    else std::cout << "Substring found at index " << position << ".\n";
    return 0;
}
