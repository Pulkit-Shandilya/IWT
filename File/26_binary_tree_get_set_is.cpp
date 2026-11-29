#include <iostream>

struct TreeNode {
    int value;
    TreeNode* left;
    TreeNode* right;
    explicit TreeNode(int item) : value(item), left(nullptr), right(nullptr) {}
};

struct BinaryTree {
public:
    TreeNode* GetLeft(TreeNode* node) {
        return node == nullptr ? nullptr : node->left;
    }

    TreeNode* GetRight(TreeNode* node) {
        return node == nullptr ? nullptr : node->right;
    }

    void SetLeft(TreeNode* node, TreeNode* child) {
        if (node != nullptr) node->left = child;
    }

    void SetRight(TreeNode* node, TreeNode* child) {
        if (node != nullptr) node->right = child;
    }

    bool IsLeft(TreeNode* node) {
        return node != nullptr && node->left != nullptr;
    }

    bool IsRight(TreeNode* node) {
        return node != nullptr && node->right != nullptr;
    }

    bool IsLeaf(TreeNode* node) {
        return node != nullptr && node->left == nullptr && node->right == nullptr;
    }

    bool IsEmpty(TreeNode* node) {
        return node == nullptr;
    }
};

int main() {
    BinaryTree tree;
    TreeNode root(1), leftChild(2), rightChild(3);
    tree.SetLeft(&root, &leftChild);
    tree.SetRight(&root, &rightChild);
    std::cout << "Root has left child: " << (tree.IsLeft(&root) ? "yes" : "no") << '\n';
    std::cout << "Root's left value: " << tree.GetLeft(&root)->value << '\n';
    std::cout << "Root's right value: " << tree.GetRight(&root)->value << '\n';
    std::cout << "Left child is leaf: " << (tree.IsLeaf(&leftChild) ? "yes" : "no") << '\n';
    std::cout << "Null node is empty: " << (tree.IsEmpty(nullptr) ? "yes" : "no") << '\n';
    return 0;
}
