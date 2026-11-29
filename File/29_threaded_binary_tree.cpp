#include <iostream>

struct ThreadedNode {
    int value;
    ThreadedNode* left;
    ThreadedNode* right;
    bool leftIsThread;
    bool rightIsThread;

    explicit ThreadedNode(int item)
        : value(item), left(nullptr), right(nullptr),
          leftIsThread(false), rightIsThread(false) {}
};

struct ThreadedBinaryTree {
private:
    void createThreads(ThreadedNode* node, ThreadedNode*& previous) {
        if (node == nullptr) return;
        if (!node->leftIsThread) createThreads(node->left, previous);

        if (node->left == nullptr) {
            node->left = previous;
            node->leftIsThread = true;
        }
        if (previous != nullptr && previous->right == nullptr) {
            previous->right = node;
            previous->rightIsThread = true;
        }
        previous = node;

        if (!node->rightIsThread) createThreads(node->right, previous);
    }

    ThreadedNode* leftmost(ThreadedNode* node) {
        while (node != nullptr && !node->leftIsThread) node = node->left;
        return node;
    }

public:
    void makeInorderThreads(ThreadedNode* root) {
        ThreadedNode* previous = nullptr;
        createThreads(root, previous);
    }

    void inorder(ThreadedNode* root) {
        for (ThreadedNode* current = leftmost(root); current != nullptr;) {
            std::cout << current->value << ' ';
            if (current->rightIsThread) current = current->right;
            else current = leftmost(current->right);
        }
    }
};

int main() {
    ThreadedNode one(1), two(2), three(3), four(4), five(5), six(6), seven(7);
    four.left = &two;
    four.right = &six;
    two.left = &one;
    two.right = &three;
    six.left = &five;
    six.right = &seven;

    ThreadedBinaryTree tree;
    tree.makeInorderThreads(&four);
    std::cout << "Inorder using threads: ";
    tree.inorder(&four);
    std::cout << '\n';
    return 0;
}
