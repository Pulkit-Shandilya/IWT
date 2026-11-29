#include <iostream>

struct TreeNode {
    int value;
    TreeNode* left;
    TreeNode* right;
    TreeNode* father;
    explicit TreeNode(int item) : value(item), left(nullptr), right(nullptr), father(nullptr) {}
};

struct BinaryTree {
public:
    void setLeft(TreeNode* parent, TreeNode* child) {
        parent->left = child;
        if (child != nullptr) child->father = parent;
    }

    void setRight(TreeNode* parent, TreeNode* child) {
        parent->right = child;
        if (child != nullptr) child->father = parent;
    }

    void displayParents(TreeNode* nodes[], int count) {
        for (int i = 0; i < count; ++i) {
            std::cout << "Parent of " << nodes[i]->value << ": ";
            if (nodes[i]->father == nullptr) std::cout << "none (root)\n";
            else std::cout << nodes[i]->father->value << '\n';
        }
    }
};

int main() {
    TreeNode one(1), two(2), three(3), four(4), five(5);
    TreeNode* nodes[] = {&one, &two, &three, &four, &five};
    BinaryTree tree;
    tree.setLeft(&one, &two);
    tree.setRight(&one, &three);
    tree.setLeft(&two, &four);
    tree.setRight(&two, &five);
    tree.displayParents(nodes, 5);
    return 0;
}
