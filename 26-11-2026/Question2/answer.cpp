#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <unordered_map>
using namespace std;

vector<vector<string>> groupAnagrams(vector<string>& strs) {
    unordered_map<string, vector<string>> mp;

    for(int i = 0; i < strs.size(); i++) {
        string s = strs[i];

        sort(s.begin(), s.end());

        mp[s].push_back(strs[i]);
    }

    vector<vector<string>> ans;

    for(auto &x : mp) {
        ans.push_back(x.second);
    }

    return ans;
}

int main() {
    vector<string> strs = {
        "eat", "tea", "tan", "ate", "nat", "bat"
    };

    vector<vector<string>> ans = groupAnagrams(strs);

    for(auto &group : ans) {
        for(auto &word : group) {
            cout << word << " ";
        }
        cout << endl;
    }

    return 0;
}