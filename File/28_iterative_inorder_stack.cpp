#include <iostream>

struct TreeNode {
    int value;
    TreeNode* left;
    TreeNode* right;
    explicit TreeNode(int item) : value(item), left(nullptr), right(nullptr) {}
};

struct BinaryTree {
public:
    void inorderWithoutRecursion(TreeNode* root) {
        TreeNode* stack[100];
        int top = -1;
        TreeNode* current = root;
        while (current != nullptr || top >= 0) {
            while (current != nullptr) {
                if (top == 99) {
                    std::cout << "\nTree is too large for the stack array.\n";
                    return;
                }
                stack[++top] = current;
                current = current->left;
            }
            current = stack[top--];
            std::cout << current->value << ' ';
            current = current->right;
        }
    }
};

int main() {
    TreeNode first(1), second(2), third(3), fourth(4), fifth(5);
    first.left = &second;
    first.right = &third;
    second.left = &fourth;
    second.right = &fifth;

    BinaryTree tree;
    std::cout << "Inorder without recursion: ";
    tree.inorderWithoutRecursion(&first);
    std::cout << '\n';
    return 0;
}
