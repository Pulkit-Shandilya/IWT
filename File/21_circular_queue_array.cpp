#include <iostream>

struct CircularQueue {
private:
    int values[100];
    int frontIndex;
    int rearIndex;
    int count;
    int capacity;

public:
    CircularQueue(int size) : frontIndex(0), rearIndex(-1), count(0), capacity(size) {}

    void insertAtEnd(int value) {
        if (count == capacity) {
            std::cout << "Queue is full.\n";
            return;
        }
        rearIndex = (rearIndex + 1) % capacity;
        values[rearIndex] = value;
        ++count;
    }

    void removeFirst() {
        if (count == 0) {
            std::cout << "Queue is empty.\n";
            return;
        }
        std::cout << "Removed: " << values[frontIndex] << '\n';
        frontIndex = (frontIndex + 1) % capacity;
        --count;
    }

    void display() const {
        if (count == 0) {
            std::cout << "Queue is empty.\n";
            return;
        }
        for (int i = 0; i < count; ++i)
            std::cout << values[(frontIndex + i) % capacity] << ' ';
        std::cout << '\n';
    }
};

int main() {
    int capacity, choice, value;
    std::cout << "Queue capacity (1-100): ";
    std::cin >> capacity;
    if (capacity < 1 || capacity > 100) return 1;
    CircularQueue queue(capacity);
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
