#include <iostream>
#include <vector>
#include <string>
using namespace std;

string longestCommonPrefix(vector<string>& strs) {
    int n = strs.size();
    string ans = "";
    int j = 0;

    while(j < strs[0].length()) {
        char c = strs[0][j];
        int i = 1;

        while(i < n) {
            if(j >= strs[i].length() || strs[i][j] != c)
                return ans;

            i++;
        }

        ans += c;
        j++;
    }

    return ans;
}

int main() {
    vector<string> strs = {"flower", "flow", "flight"};

    cout << longestCommonPrefix(strs) << endl;

    return 0;
}