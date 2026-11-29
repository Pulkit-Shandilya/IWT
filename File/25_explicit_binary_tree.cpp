#include <iostream>

struct TreeNode {
    int value;
    TreeNode* left;
    TreeNode* right;

    explicit TreeNode(int item) : value(item), left(nullptr), right(nullptr) {}
};

struct BinaryTree {
public:
    TreeNode* makeTreeNode(int value) {
        return new TreeNode(value);
    }

    void preorder(TreeNode* root) {
        if (root == nullptr) return;
        std::cout << root->value << ' ';
        preorder(root->left);
        preorder(root->right);
    }
};

int main() {
    BinaryTree tree;
    TreeNode* root = tree.makeTreeNode(1);
    root->left = tree.makeTreeNode(2);
    root->right = tree.makeTreeNode(3);
    root->left->left = tree.makeTreeNode(4);
    root->left->right = tree.makeTreeNode(5);
    root->right->left = tree.makeTreeNode(6);
    root->right->right = tree.makeTreeNode(7);
    root->left->left->left = tree.makeTreeNode(8);
    root->left->left->right = tree.makeTreeNode(9);

    std::cout << "Preorder of the explicit 9-node tree: ";
    tree.preorder(root);
    std::cout << '\n';
    return 0;
}
