#include <iostream>
#include <vector>
#include <stack>
#include <unordered_map>
using namespace std;

vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
    stack<int> st;
    unordered_map<int, int> mp;

    for(int i = 0; i < nums2.size(); i++) {
        while(!st.empty() && st.top() < nums2[i]) {
            mp[st.top()] = nums2[i];
            st.pop();
        }

        st.push(nums2[i]);
    }

    while(!st.empty()) {
        mp[st.top()] = -1;
        st.pop();
    }

    vector<int> ans(nums1.size());

    for(int i = 0; i < nums1.size(); i++) {
        ans[i] = mp[nums1[i]];
    }

    return ans;
}

int main() {
    vector<int> nums1 = {4, 1, 2};
    vector<int> nums2 = {1, 3, 4, 2};

    vector<int> ans = nextGreaterElement(nums1, nums2);

    for(int i = 0; i < ans.size(); i++) {
        cout << ans[i] << " ";
    }

    return 0;
}