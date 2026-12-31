#include <iostream>
#include <queue>
#include <utility>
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
    // Recursive DFS
    bool isSame(TreeNode* a, TreeNode* b) {
        if(a == nullptr && b == nullptr)
            return true;

        if(a == nullptr || b == nullptr)
            return false;

        if(a->val != b->val)
            return false;

        return isSame(a->right, b->left) &&
               isSame(a->left, b->right);
    }

    bool isSymmetric(TreeNode* root) {
        if(root == nullptr)
            return true;

        return isSame(root->left, root->right);
    }

    // Iterative BFS
    bool isSymmetricBFS(TreeNode* root) {
        if(root == nullptr)
            return true;

        queue<pair<TreeNode*, TreeNode*>> q;
        q.push({root->left, root->right});

        while(!q.empty()) {
            TreeNode* a = q.front().first;
            TreeNode* b = q.front().second;

            q.pop();

            if(a == nullptr && b == nullptr)
                continue;

            if(a == nullptr || b == nullptr)
                return false;

            if(a->val != b->val)
                return false;

            q.push({a->left, b->right});
            q.push({a->right, b->left});
        }

        return true;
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
    root->right = new TreeNode(2);

    root->left->left = new TreeNode(3);
    root->left->right = new TreeNode(4);

    root->right->left = new TreeNode(4);
    root->right->right = new TreeNode(3);

    Solution obj;

    cout << boolalpha;

    cout << "DFS: " << obj.isSymmetric(root) << endl;
    cout << "BFS: " << obj.isSymmetricBFS(root) << endl;

    deleteTree(root);

    return 0;
}