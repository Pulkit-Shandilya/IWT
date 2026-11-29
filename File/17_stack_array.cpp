#include <iostream>

struct Stack {
private:
    int values[100];
    int topIndex;
    int capacity;

public:
    Stack(int size) : topIndex(-1), capacity(size) {}

    void push(int value) {
        if (topIndex == capacity - 1) std::cout << "Stack is full.\n";
        else values[++topIndex] = value;
    }

    void pop() {
        if (topIndex == -1) std::cout << "Stack is empty.\n";
        else std::cout << "Popped: " << values[topIndex--] << '\n';
    }

    void peek() const {
        if (topIndex == -1) std::cout << "Stack is empty.\n";
        else std::cout << "Top: " << values[topIndex] << '\n';
    }

    void display() const {
        if (topIndex == -1) {
            std::cout << "Stack is empty.\n";
            return;
        }
        for (int i = topIndex; i >= 0; --i) std::cout << values[i] << ' ';
        std::cout << '\n';
    }
};

int main() {
    int capacity, choice, value;
    std::cout << "Stack capacity (1-100): ";
    std::cin >> capacity;
    if (capacity < 1 || capacity > 100) return 1;
    Stack stack(capacity);
    do {
        std::cout << "1 Push  2 Pop  3 Peek  4 Display  0 Exit: ";
        std::cin >> choice;
        switch (choice) {
            case 1: std::cin >> value; stack.push(value); break;
            case 2: stack.pop(); break;
            case 3: stack.peek(); break;
            case 4: stack.display(); break;
            case 0: break;
            default: std::cout << "Invalid choice.\n";
        }
    } while (choice != 0);
    return 0;
}
