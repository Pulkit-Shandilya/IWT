#include <iostream>

struct Queue {
private:
    int values[100];
    int frontIndex;
    int rearIndex;
    int capacity;

public:
    Queue(int size) : frontIndex(0), rearIndex(-1), capacity(size) {}

    void insertAtEnd(int value) {
        if (rearIndex == capacity - 1) std::cout << "Queue is full.\n";
        else values[++rearIndex] = value;
    }

    void removeFirst() {
        if (frontIndex > rearIndex) std::cout << "Queue is empty.\n";
        else std::cout << "Removed: " << values[frontIndex++] << '\n';
    }

    void display() const {
        if (frontIndex > rearIndex) {
            std::cout << "Queue is empty.\n";
            return;
        }
        for (int i = frontIndex; i <= rearIndex; ++i) std::cout << values[i] << ' ';
        std::cout << '\n';
    }
};

int main() {
    int capacity, choice, value;
    std::cout << "Queue capacity (1-100): ";
    std::cin >> capacity;
    if (capacity < 1 || capacity > 100) return 1;
    Queue queue(capacity);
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
