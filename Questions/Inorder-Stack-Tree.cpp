#include <iostream>
using namespace std;

struct TreeNode {
    int value;
    struct TreeNode* left = nullptr;
    struct TreeNode* right = nullptr;

    public:
        void createTree(struct TreeNode* root, int value){
            if(root == NULL){
                root = new TreeNode();
                root->value = value;
            }
            else{
                if(value < root->value){
                    createTree(root->left, value);
                }
                else{
                    createTree(root->right, value);
                }
            }
        }
};


int inorderReadStack(struct TreeNode* root){
    TreeNode* stack[100];
    int top = -1;

    if (root == nullptr){
        return 0;
    }

    while(top != -1 || root != nullptr){
        while(root != nullptr){
            stack[++top] = root;
            root = root->left;
        }

        root = stack[top--];
        cout << root->value << " ";
        root = root->right;
    }
    return 0;
}

int main(){
    int x[] = {5, 3, 7, 2, 4, 6, 8, 1,14,11,9,19,13,20,21};

    struct TreeNode* root = nullptr;
    for(int i = 0; i < 15; i++){
        root->createTree(root, x[i]);
    }
}