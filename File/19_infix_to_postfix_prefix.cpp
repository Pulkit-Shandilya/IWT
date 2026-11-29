#include <iostream>

struct ExpressionConverter {
private:
    int precedence(char op) {
        if (op == '^') return 3;
        if (op == '*' || op == '/') return 2;
        if (op == '+' || op == '-') return 1;
        return 0;
    }

    bool isOperator(char value) {
        return value == '+' || value == '-' || value == '*' || value == '/' || value == '^';
    }

    void reverseAndSwap(char expression[]) {
        int length = 0;
        while (expression[length] != '\0') ++length;
        for (int i = 0; i < length / 2; ++i) {
            char temp = expression[i];
            expression[i] = expression[length - i - 1];
            expression[length - i - 1] = temp;
        }
        for (int i = 0; i < length; ++i) {
            if (expression[i] == '(') expression[i] = ')';
            else if (expression[i] == ')') expression[i] = '(';
        }
    }

    bool toPostfix(const char expression[], char output[]) {
        char operators[200];
        int top = -1, out = 0;
        for (int i = 0; expression[i] != '\0'; ++i) {
            char current = expression[i];
            if (current == ' ' || current == '\t') continue;
            if ((current >= 'a' && current <= 'z') ||
                (current >= 'A' && current <= 'Z') ||
                (current >= '0' && current <= '9')) {
                output[out++] = current;
            } else if (current == '(') {
                operators[++top] = current;
            } else if (current == ')') {
                while (top >= 0 && operators[top] != '(')
                    output[out++] = operators[top--];
                if (top < 0) return false;
                --top;
            } else if (isOperator(current)) {
                while (top >= 0 && isOperator(operators[top]) &&
                       (precedence(operators[top]) > precedence(current) ||
                        (precedence(operators[top]) == precedence(current) &&
                         current != '^'))) {
                    output[out++] = operators[top--];
                }
                operators[++top] = current;
            } else {
                return false;
            }
        }
        while (top >= 0) {
            if (operators[top] == '(') return false;
            output[out++] = operators[top--];
        }
        output[out] = '\0';
        return true;
    }

public:
    bool convert(const char infix[], char postfix[], char prefix[]) {
        if (!toPostfix(infix, postfix)) return false;
        char reversed[200], reversePostfix[200];
        int length = 0;
        while (infix[length] != '\0' && length < 198) {
            reversed[length] = infix[length];
            ++length;
        }
        if (infix[length] != '\0') return false;
        reversed[length] = '\0';
        reverseAndSwap(reversed);
        if (!toPostfix(reversed, reversePostfix)) return false;

        int outputLength = 0;
        while (reversePostfix[outputLength] != '\0') ++outputLength;
        for (int i = 0; i < outputLength; ++i)
            prefix[i] = reversePostfix[outputLength - i - 1];
        prefix[outputLength] = '\0';
        return true;
    }
};

int main() {
    char infix[200], postfix[200], prefix[200];
    std::cout << "Enter infix expression (single-character operands): ";
    std::cin.getline(infix, 200);
    ExpressionConverter converter;
    if (!converter.convert(infix, postfix, prefix)) {
        std::cout << "Invalid expression or unmatched parentheses.\n";
        return 1;
    }
    std::cout << "Postfix: " << postfix << "\nPrefix: " << prefix << '\n';
    return 0;
}
