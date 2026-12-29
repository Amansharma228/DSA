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
    // Approach 1: Recursive DFS
    bool isSameTree(TreeNode* p, TreeNode* q) {
        if(p == nullptr && q == nullptr)
            return true;

        if(p == nullptr || q == nullptr)
            return false;

        if(p->val != q->val)
            return false;

        return isSameTree(p->left, q->left) &&
               isSameTree(p->right, q->right);
    }

    // Approach 2: Iterative BFS
    bool isSameTreeBFS(TreeNode* p, TreeNode* q) {
        queue<pair<TreeNode*, TreeNode*>> qu;

        qu.push({p, q});

        while(!qu.empty()) {
            TreeNode* a = qu.front().first;
            TreeNode* b = qu.front().second;

            qu.pop();

            if(a == nullptr && b == nullptr)
                continue;

            if(a == nullptr || b == nullptr)
                return false;

            if(a->val != b->val)
                return false;

            qu.push({a->left, b->left});
            qu.push({a->right, b->right});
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
    // First tree
    TreeNode* p = new TreeNode(1);
    p->left = new TreeNode(2);
    p->right = new TreeNode(3);

    // Second tree
    TreeNode* q = new TreeNode(1);
    q->left = new TreeNode(2);
    q->right = new TreeNode(3);

    Solution obj;

    cout << boolalpha;

    cout << "Recursive DFS: "
         << obj.isSameTree(p, q) << endl;

    cout << "Iterative BFS: "
         << obj.isSameTreeBFS(p, q) << endl;

    deleteTree(p);
    deleteTree(q);

    return 0;
}