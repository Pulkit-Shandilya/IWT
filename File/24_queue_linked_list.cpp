#include <iostream>

struct LinkedQueue {
private:
    struct Node {
        int value;
        Node* next;
        explicit Node(int item) : value(item), next(nullptr) {}
    };
    Node* frontNode;
    Node* rearNode;

public:
    LinkedQueue() : frontNode(nullptr), rearNode(nullptr) {}

    void insertAtEnd(int value) {
        Node* node = new Node(value);
        if (rearNode == nullptr) frontNode = rearNode = node;
        else {
            rearNode->next = node;
            rearNode = node;
        }
    }

    void removeFirst() {
        if (frontNode == nullptr) {
            std::cout << "Queue is empty.\n";
            return;
        }
        Node* removed = frontNode;
        std::cout << "Removed: " << removed->value << '\n';
        frontNode = removed->next;
        if (frontNode == nullptr) rearNode = nullptr;
        delete removed;
    }

    void display() const {
        if (frontNode == nullptr) std::cout << "Queue is empty.\n";
        for (Node* current = frontNode; current != nullptr; current = current->next)
            std::cout << current->value << ' ';
        std::cout << '\n';
    }
};

int main() {
    LinkedQueue queue;
    int choice, value;
    do {
        std::cout << "1 Insert at end  2 Remove first  3 Display  0 Exit: ";
        std::cin >> choice;
        switch (choice) {
            case 1: std::cin >> value; queue.insertAtEnd(value); break;
            case 2: queue.removeFirst(); break;
            case 3: queue.display(); break;
            case 0: break;
            default: std::cout << "Invalid choice.\n";
        }
    } while (choice != 0);
    return 0;
}
