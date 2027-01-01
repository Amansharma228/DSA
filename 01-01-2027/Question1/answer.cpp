#include <iostream>
using namespace std;

struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;

    TreeNode(int x) {
        val = x;
        left = nullptr;
        right = nullptr;
    }
};

class Solution {
public:

    // Approach 1: Normal DFS
    int countNodesDFS(TreeNode* root) {
        if(root == nullptr)
            return 0;

        return 1 + countNodesDFS(root->left)
                 + countNodesDFS(root->right);
    }

    // Calculate leftmost height
    int leftHeight(TreeNode* root) {
        int h = 0;

        while(root != nullptr) {
            h++;
            root = root->left;
        }

        return h;
    }

    // Calculate rightmost height
    int rightHeight(TreeNode* root) {
        int h = 0;

        while(root != nullptr) {
            h++;
            root = root->right;
        }

        return h;
    }

    // Approach 2: Optimized
    int countNodesOptimized(TreeNode* root) {
        if(root == nullptr)
            return 0;

        int left = leftHeight(root);
        int right = rightHeight(root);

        if(left == right)
            return (1 << left) - 1;

        return 1 + countNodesOptimized(root->left)
                 + countNodesOptimized(root->right);
    }
};

void deleteTree(TreeNode* root) {
    if(root == nullptr)
        return;

    deleteTree(root->left);
    deleteTree(root->right);

    delete root;
}

int main() {
    TreeNode* root = new TreeNode(1);

    root->left = new TreeNode(2);
    root->right = new TreeNode(3);
    root->left->left = new TreeNode(4);
    root->left->right = new TreeNode(5);
    root->right->left = new TreeNode(6);

    Solution obj;

    cout << "Normal DFS: " 
         << obj.countNodesDFS(root) << endl;

    cout << "Optimized: "
         << obj.countNodesOptimized(root) << endl;

    deleteTree(root);

    return 0;
}