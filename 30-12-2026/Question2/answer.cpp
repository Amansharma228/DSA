#include <iostream>
#include <queue>
#include <stack>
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
    TreeNode* invertTree(TreeNode* root) {
        if(root == nullptr)
            return root;

        swap(root->left, root->right);

        invertTree(root->left);
        invertTree(root->right);

        return root;
    }

    // Approach 2: Iterative BFS
    TreeNode* invertTreeBFS(TreeNode* root) {
        if(root == nullptr)
            return root;

        queue<TreeNode*> q;
        q.push(root);

        while(!q.empty()) {
            TreeNode* curr = q.front();
            q.pop();

            swap(curr->left, curr->right);

            if(curr->left != nullptr)
                q.push(curr->left);

            if(curr->right != nullptr)
                q.push(curr->right);
        }

        return root;
    }

    // Approach 3: Iterative DFS
    TreeNode* invertTreeDFS(TreeNode* root) {
        if(root == nullptr)
            return root;

        stack<TreeNode*> st;
        st.push(root);

        while(!st.empty()) {
            TreeNode* curr = st.top();
            st.pop();

            swap(curr->left, curr->right);

            if(curr->left != nullptr)
                st.push(curr->left);

            if(curr->right != nullptr)
                st.push(curr->right);
        }

        return root;
    }
};

void printTree(TreeNode* root) {
    if(root == nullptr)
        return;

    queue<TreeNode*> q;
    q.push(root);

    while(!q.empty()) {
        TreeNode* curr = q.front();
        q.pop();

        cout << curr->val << " ";

        if(curr->left != nullptr)
            q.push(curr->left);

        if(curr->right != nullptr)
            q.push(curr->right);
    }

    cout << endl;
}

void deleteTree(TreeNode* root) {
    if(root == nullptr)
        return;

    deleteTree(root->left);
    deleteTree(root->right);
    delete root;
}

int main() {
    TreeNode* root = new TreeNode(4);

    root->left = new TreeNode(2);
    root->right = new TreeNode(7);

    root->left->left = new TreeNode(1);
    root->left->right = new TreeNode(3);

    root->right->left = new TreeNode(6);
    root->right->right = new TreeNode(9);

    Solution obj;

    cout << "Original tree: ";
    printTree(root);

    root = obj.invertTree(root);
    cout << "Recursive DFS: ";
    printTree(root);

    // Restore original tree
    obj.invertTree(root);

    root = obj.invertTreeBFS(root);
    cout << "Iterative BFS: ";
    printTree(root);

    // Restore original tree
    obj.invertTree(root);

    root = obj.invertTreeDFS(root);
    cout << "Iterative DFS: ";
    printTree(root);

    deleteTree(root);

    return 0;
}