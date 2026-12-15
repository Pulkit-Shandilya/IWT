#include <iostream>

struct AVLNode {
    int value;
    int height;
    AVLNode* left;
    AVLNode* right;
    explicit AVLNode(int item) : value(item), height(1), left(nullptr), right(nullptr) {}
};

struct AVLTree {
private:
    int height(AVLNode* node) {
        return node == nullptr ? 0 : node->height;
    }

    int maximum(int first, int second) {
        return first > second ? first : second;
    }

    void updateHeight(AVLNode* node) {
        node->height = 1 + maximum(height(node->left), height(node->right));
    }

    int balanceFactor(AVLNode* node) {
        return node == nullptr ? 0 : height(node->left) - height(node->right);
    }

    AVLNode* rotateRight(AVLNode* root) {
        AVLNode* newRoot = root->left;
        AVLNode* movedSubtree = newRoot->right;
        newRoot->right = root;
        root->left = movedSubtree;
        updateHeight(root);
        updateHeight(newRoot);
        return newRoot;
    }

    AVLNode* rotateLeft(AVLNode* root) {
        AVLNode* newRoot = root->right;
        AVLNode* movedSubtree = newRoot->left;
        newRoot->left = root;
        root->right = movedSubtree;
        updateHeight(root);
        updateHeight(newRoot);
        return newRoot;
    }

public:
    AVLNode* insert(AVLNode* root, int value) {
        if (root == nullptr) return new AVLNode(value);
        if (value < root->value) root->left = insert(root->left, value);
        else if (value > root->value) root->right = insert(root->right, value);
        else return root;

        updateHeight(root);
        int balance = balanceFactor(root);
        if (balance > 1 && value < root->left->value) return rotateRight(root);
        if (balance < -1 && value > root->right->value) return rotateLeft(root);
        if (balance > 1 && value > root->left->value) {
            root->left = rotateLeft(root->left);
            return rotateRight(root);
        }
        if (balance < -1 && value < root->right->value) {
            root->right = rotateRight(root->right);
            return rotateLeft(root);
        }
        return root;
    }

    AVLNode* deleteNode(AVLNode* root, int value) {
        if (root == nullptr) return nullptr;

        if (value < root->value) {
            root->left = deleteNode(root->left, value);
        } else if (value > root->value) {
            root->right = deleteNode(root->right, value);
        } else {
            if (root->left == nullptr || root->right == nullptr) {
                AVLNode* child = root->left != nullptr ? root->left : root->right;
                delete root;
                return child;
            }

            AVLNode* successor = root->right;
            while (successor->left != nullptr) {
                successor = successor->left;
            }
            root->value = successor->value;
            root->right = deleteNode(root->right, successor->value);
        }

        updateHeight(root);
        int balance = balanceFactor(root);

        if (balance > 1 && balanceFactor(root->left) >= 0)
            return rotateRight(root);
        if (balance > 1 && balanceFactor(root->left) < 0) {
            root->left = rotateLeft(root->left);
            return rotateRight(root);
        }
        if (balance < -1 && balanceFactor(root->right) <= 0)
            return rotateLeft(root);
        if (balance < -1 && balanceFactor(root->right) > 0) {
            root->right = rotateRight(root->right);
            return rotateLeft(root);
        }
        return root;
    }

    void inorder(AVLNode* root) {
        if (root == nullptr) return;
        inorder(root->left);
        std::cout << root->value << ' ';
        inorder(root->right);
    }
};

int main() {
    int values[100], size;
    std::cout << "Number of values (1-100): ";
    std::cin >> size;
    if (size < 1 || size > 100) return 1;
    AVLTree tree;
    AVLNode* root = nullptr;
    std::cout << "Enter values: ";
    for (int i = 0; i < size; ++i) {
        std::cin >> values[i];
        root = tree.insert(root, values[i]);
    }
    std::cout << "AVL tree inorder: ";
    tree.inorder(root);
    std::cout << '\n';
    return 0;
}
