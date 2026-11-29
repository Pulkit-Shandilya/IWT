#include <iostream>

struct TreeNode {
    int value;
    TreeNode* left;
    TreeNode* right;
    explicit TreeNode(int item) : value(item), left(nullptr), right(nullptr) {}
};

struct BinaryTree {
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

    void preorder(TreeNode* node) {
        if (node == nullptr) return;
        std::cout << node->value << ' ';
        preorder(node->left);
        preorder(node->right);
    }

    void inorder(TreeNode* node) {
        if (node == nullptr) return;
        inorder(node->left);
        std::cout << node->value << ' ';
        inorder(node->right);
    }

    void postorder(TreeNode* node) {
        if (node == nullptr) return;
        postorder(node->left);
        postorder(node->right);
        std::cout << node->value << ' ';
    }
};

int main() {
    BinaryTree tree;
    std::cout << "Create a tree in preorder; use -1 for an empty child.\n";
    TreeNode* root = tree.makeTree();
    std::cout << "Preorder: ";
    tree.preorder(root);
    std::cout << "\nInorder: ";
    tree.inorder(root);
    std::cout << "\nPostorder: ";
    tree.postorder(root);
    std::cout << '\n';
    return 0;
}
