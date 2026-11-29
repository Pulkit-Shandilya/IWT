#include <iostream>

struct LinkedStack {
private:
    struct Node {
        int value;
        Node* next;
        explicit Node(int item) : value(item), next(nullptr) {}
    };
    Node* topNode;

public:
    LinkedStack() : topNode(nullptr) {}

    void push(int value) {
        Node* node = new Node(value);
        node->next = topNode;
        topNode = node;
    }

    void pop() {
        if (topNode == nullptr) {
            std::cout << "Stack is empty.\n";
            return;
        }
        Node* removed = topNode;
        std::cout << "Popped: " << removed->value << '\n';
        topNode = removed->next;
        delete removed;
    }

    void display() const {
        if (topNode == nullptr) std::cout << "Stack is empty.\n";
        for (Node* current = topNode; current != nullptr; current = current->next)
            std::cout << current->value << ' ';
        std::cout << '\n';
    }
};

int main() {
    LinkedStack stack;
    int choice, value;
    do {
        std::cout << "1 Push  2 Pop  3 Display  0 Exit: ";
        std::cin >> choice;
        switch (choice) {
            case 1: std::cin >> value; stack.push(value); break;
            case 2: stack.pop(); break;
            case 3: stack.display(); break;
            case 0: break;
            default: std::cout << "Invalid choice.\n";
        }
    } while (choice != 0);
    return 0;
}
