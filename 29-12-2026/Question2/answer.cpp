#include <iostream>
#include <queue>
#include <algorithm>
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
    int minDepth(TreeNode* root) {
        if(root == nullptr)
            return 0;

        int left = minDepth(root->left);
        int right = minDepth(root->right);

        if(left == 0)
            return 1 + right;

        if(right == 0)
            return 1 + left;

        return 1 + min(left, right);
    }

    // Iterative BFS
    int minDepthBFS(TreeNode* root) {
        if(root == nullptr)
            return 0;

        queue<TreeNode*> q;
        q.push(root);

        int depth = 1;

        while(!q.empty()) {
            int size = q.size();

            for(int i = 0; i < size; i++) {
                TreeNode* curr = q.front();
                q.pop();

                if(curr->left == nullptr &&
                   curr->right == nullptr)
                    return depth;

                if(curr->left != nullptr)
                    q.push(curr->left);

                if(curr->right != nullptr)
                    q.push(curr->right);
            }

            depth++;
        }

        return 0;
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
    TreeNode* root = new TreeNode(10);

    root->left = new TreeNode(20);
    root->right = new TreeNode(30);

    root->left->left = new TreeNode(40);
    root->left->right = new TreeNode(50);

    root->left->right->right = new TreeNode(60);

    Solution obj;

    cout << "Minimum depth (DFS): "
         << obj.minDepth(root) << endl;

    cout << "Minimum depth (BFS): "
         << obj.minDepthBFS(root) << endl;

    deleteTree(root);

    return 0;
}