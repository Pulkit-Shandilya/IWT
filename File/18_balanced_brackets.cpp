#include <iostream>

struct BracketChecker {
public:
    bool isBalanced(const char expression[]) {
        char stack[500];
        int top = -1;
        for (int i = 0; expression[i] != '\0'; ++i) {
            char current = expression[i];
            if (current == '(' || current == '[' || current == '{') {
                if (top == 499) return false;
                stack[++top] = current;
            } else if (current == ')' || current == ']' || current == '}') {
                if (top < 0) return false;
                char opening = stack[top--];
                if ((current == ')' && opening != '(') ||
                    (current == ']' && opening != '[') ||
                    (current == '}' && opening != '{')) return false;
            }
        }
        return top == -1;
    }
};

int main() {
    char expression[500];
    std::cout << "Enter an expression: ";
    std::cin.getline(expression, 500);
    BracketChecker checker;
    std::cout << (checker.isBalanced(expression) ? "Balanced.\n" : "Not balanced.\n");
    return 0;
}
