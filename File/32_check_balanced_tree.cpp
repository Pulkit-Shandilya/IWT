#include <iostream>

struct TreeNode {
    int value;
    TreeNode* left;
    TreeNode* right;
    explicit TreeNode(int item) : value(item), left(nullptr), right(nullptr) {}
};

struct BinaryTree {
private:
    int heightIfBalanced(TreeNode* node) {
        if (node == nullptr) return 0;
        int leftHeight = heightIfBalanced(node->left);
        if (leftHeight == -1) return -1;
        int rightHeight = heightIfBalanced(node->right);
        if (rightHeight == -1 || leftHeight - rightHeight > 1 ||
            rightHeight - leftHeight > 1) return -1;
        return 1 + (leftHeight > rightHeight ? leftHeight : rightHeight);
    }

public:
    TreeNode* makeTree() {
        int value;
        std::cout << "Enter node value (-1 for no node): ";
        std::cin >> value;
        if (value == -1) return nullptr;
        TreeNode* node = new TreeNode(value);
        std::cout << "Left child of " << value << ":\n";
        node->left = makeTree();
        std::cout << "Right child of " << value << ":\n";
        node->right = makeTree();
        return node;
    }

    bool isBalanced(TreeNode* root) {
        return heightIfBalanced(root) != -1;
    }
};

int main() {
    BinaryTree tree;
    std::cout << "Create a tree in preorder; use -1 for an empty child.\n";
    TreeNode* root = tree.makeTree();
    std::cout << (tree.isBalanced(root) ? "Tree is balanced.\n" : "Tree is not balanced.\n");
    return 0;
}
