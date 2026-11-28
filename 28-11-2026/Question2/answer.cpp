#include <iostream>
#include <vector>
#include <string>
using namespace std;

string longestPrefix(string s) {
    int n = s.length();
    vector<int> lps(n, 0);

    int len = 0;
    int i = 1;

    while (i < n) {
        if (s[i] == s[len]) {
            len++;
            lps[i] = len;
            i++;
        }
        else {
            if (len != 0) {
                len = lps[len - 1];
            }
            else {
                lps[i] = 0;
                i++;
            }
        }
    }

    return s.substr(0, lps[n - 1]);
}

int main() {
    string s = "ababab";

    cout << "Longest Happy Prefix: " << longestPrefix(s) << endl;

    return 0;
}