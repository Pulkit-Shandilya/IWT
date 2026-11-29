#include <iostream>

struct SinglyLinkedList {
private:
    struct Node {
        int value;
        Node* next;
        explicit Node(int item) : value(item), next(nullptr) {}
    };
    Node* head;

public:
    SinglyLinkedList() : head(nullptr) {}

    void insertAtFront(int value) {
        Node* node = new Node(value);
        node->next = head;
        head = node;
    }

    void insertAtEnd(int value) {
        Node* node = new Node(value);
        if (head == nullptr) head = node;
        else {
            Node* current = head;
            while (current->next != nullptr) current = current->next;
            current->next = node;
        }
    }

    bool insertBefore(int target, int value) {
        if (head == nullptr) return false;
        if (head->value == target) {
            insertAtFront(value);
            return true;
        }
        Node* current = head;
        while (current->next != nullptr && current->next->value != target)
            current = current->next;
        if (current->next == nullptr) return false;
        Node* node = new Node(value);
        node->next = current->next;
        current->next = node;
        return true;
    }

    bool insertAfter(int target, int value) {
        Node* current = head;
        while (current != nullptr && current->value != target) current = current->next;
        if (current == nullptr) return false;
        Node* node = new Node(value);
        node->next = current->next;
        current->next = node;
        return true;
    }

    bool removeFirst() {
        if (head == nullptr) return false;
        Node* oldHead = head;
        head = head->next;
        delete oldHead;
        return true;
    }

    bool removeLast() {
        if (head == nullptr) return false;
        if (head->next == nullptr) return removeFirst();
        Node* current = head;
        while (current->next->next != nullptr) current = current->next;
        delete current->next;
        current->next = nullptr;
        return true;
    }

    bool removeSpecific(int value) {
        if (head == nullptr) return false;
        if (head->value == value) return removeFirst();
        Node* current = head;
        while (current->next != nullptr && current->next->value != value)
            current = current->next;
        if (current->next == nullptr) return false;
        Node* removed = current->next;
        current->next = removed->next;
        delete removed;
        return true;
    }

    void display() const {
        if (head == nullptr) std::cout << "List is empty.\n";
        for (Node* current = head; current != nullptr; current = current->next)
            std::cout << current->value << (current->next ? " -> " : "\n");
    }
};

int main() {
    SinglyLinkedList list;
    int choice, value, target;
    do {
        std::cout << "\n1 Insert at front  2 Insert at end  3 Insert before  4 Insert after\n"
                     "5 Remove first  6 Remove last  7 Remove specific value  8 Display  0 Exit\n";
        std::cin >> choice;
        bool success = true;
        switch (choice) {
            case 1: std::cin >> value; list.insertAtFront(value); break;
            case 2: std::cin >> value; list.insertAtEnd(value); break;
            case 3:
                std::cin >> target >> value;
                success = list.insertBefore(target, value);
                break;
            case 4:
                std::cin >> target >> value;
                success = list.insertAfter(target, value);
                break;
            case 5: success = list.removeFirst(); break;
            case 6: success = list.removeLast(); break;
            case 7: std::cin >> value; success = list.removeSpecific(value); break;
            case 8: list.display(); break;
            case 0: break;
            default: std::cout << "Invalid choice.\n"; continue;
        }
        if (choice >= 3 && choice <= 7 && !success)
            std::cout << "List is empty or value was not found.\n";
    } while (choice != 0);
    return 0;
}
