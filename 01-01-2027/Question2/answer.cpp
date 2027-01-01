#include <iostream>
#include <vector>
#include <queue>
#include <stack>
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

    // Approach 1: BFS + Reverse
    vector<vector<int>> zigzagReverse(TreeNode* root) {
        vector<vector<int>> ans;

        if(root == nullptr)
            return ans;

        queue<TreeNode*> q;
        q.push(root);

        int level = 0;

        while(!q.empty()) {
            int size = q.size();
            vector<int> temp;

            for(int i = 0; i < size; i++) {
                TreeNode* curr = q.front();
                q.pop();

                temp.push_back(curr->val);

                if(curr->left != nullptr)
                    q.push(curr->left);

                if(curr->right != nullptr)
                    q.push(curr->right);
            }

            if(level % 2 != 0)
                reverse(temp.begin(), temp.end());

            level++;
            ans.push_back(temp);
        }

        return ans;
    }


    // Approach 2: Direct Index Placement
    vector<vector<int>> zigzagIndex(TreeNode* root) {
        vector<vector<int>> ans;

        if(root == nullptr)
            return ans;

        queue<TreeNode*> q;
        q.push(root);

        int level = 0;

        while(!q.empty()) {
            int size = q.size();
            vector<int> temp(size);

            for(int i = 0; i < size; i++) {
                TreeNode* curr = q.front();
                q.pop();

                if(level % 2 == 0)
                    temp[i] = curr->val;
                else
                    temp[size - i - 1] = curr->val;

                if(curr->left != nullptr)
                    q.push(curr->left);

                if(curr->right != nullptr)
                    q.push(curr->right);
            }

            level++;
            ans.push_back(temp);
        }

        return ans;
    }


    // Approach 3: Two Stacks
    vector<vector<int>> zigzagStacks(TreeNode* root) {
        vector<vector<int>> ans;

        if(root == nullptr)
            return ans;

        stack<TreeNode*> s1;
        stack<TreeNode*> s2;

        s1.push(root);

        while(!s1.empty() || !s2.empty()) {
            vector<int> temp;

            while(!s1.empty()) {
                TreeNode* curr = s1.top();
                s1.pop();

                temp.push_back(curr->val);

                if(curr->left != nullptr)
                    s2.push(curr->left);

                if(curr->right != nullptr)
                    s2.push(curr->right);
            }

            if(!temp.empty())
                ans.push_back(temp);

            temp.clear();

            while(!s2.empty()) {
                TreeNode* curr = s2.top();
                s2.pop();

                temp.push_back(curr->val);

                if(curr->right != nullptr)
                    s1.push(curr->right);

                if(curr->left != nullptr)
                    s1.push(curr->left);
            }

            if(!temp.empty())
                ans.push_back(temp);
        }

        return ans;
    }
};


// Print 2D vector
void print(vector<vector<int>> ans) {
    for(int i = 0; i < ans.size(); i++) {
        for(int j = 0; j < ans[i].size(); j++) {
            cout << ans[i][j] << " ";
        }
        cout << endl;
    }
}


// Delete allocated memory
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
    root->right->right = new TreeNode(7);

    Solution obj;

    cout << "Approach 1: BFS + Reverse" << endl;
    print(obj.zigzagReverse(root));

    cout << "\nApproach 2: Direct Index" << endl;
    print(obj.zigzagIndex(root));

    cout << "\nApproach 3: Two Stacks" << endl;
    print(obj.zigzagStacks(root));

    deleteTree(root);

    return 0;
}