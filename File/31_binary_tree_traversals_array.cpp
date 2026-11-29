#include <iostream>

struct ArrayBinaryTree {
public:
    void preorder(const int values[], int size, int index) {
        if (index >= size) return;
        std::cout << values[index] << ' ';
        preorder(values, size, 2 * index + 1);
        preorder(values, size, 2 * index + 2);
    }

    void inorder(const int values[], int size, int index) {
        if (index >= size) return;
        inorder(values, size, 2 * index + 1);
        std::cout << values[index] << ' ';
        inorder(values, size, 2 * index + 2);
    }

    void postorder(const int values[], int size, int index) {
        if (index >= size) return;
        postorder(values, size, 2 * index + 1);
        postorder(values, size, 2 * index + 2);
        std::cout << values[index] << ' ';
    }
};

int main() {
    int values[100], size;
    std::cout << "Number of nodes in complete array-based tree (1-100): ";
    std::cin >> size;
    if (size < 1 || size > 100) return 1;
    std::cout << "Enter node values in level order: ";
    for (int i = 0; i < size; ++i) std::cin >> values[i];

    ArrayBinaryTree tree;
    std::cout << "Preorder: ";
    tree.preorder(values, size, 0);
    std::cout << "\nInorder: ";
    tree.inorder(values, size, 0);
    std::cout << "\nPostorder: ";
    tree.postorder(values, size, 0);
    std::cout << '\n';
    return 0;
}
