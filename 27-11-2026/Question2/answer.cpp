#include <iostream>
#include <vector>
#include <string>
#include <climits>
using namespace std;

bool isValid(const vector<int>& freq, const vector<int>& window) {
    for(int i = 65; i < 128; i++) {
        if(freq[i] > window[i])
            return false;
    }
    return true;
}

string minWindow(string s, string t) {
    int m = s.length(), n = t.length();
    int i = 0, j = 0;
    int min_len = INT_MAX;
    int start = 0;

    vector<int> freq(128, 0);

    for(int i = 0; i < n; i++) {
        freq[t[i]]++;
    }

    vector<int> window(128, 0);

    while(j < m) {
        window[s[j]]++;
        j++;

        if(isValid(freq, window)) {
            do {
                if(j-i < min_len) {
                    min_len = j-i;
                    start = i;
                }

                window[s[i]]--;
                i++;

            } while(isValid(freq, window));
        }
    }

    if(min_len == INT_MAX)
        return "";

    return s.substr(start, min_len);
}

int main() {
    string s = "ADOBECODEBANC";
    string t = "ABC";

    cout << minWindow(s, t) << endl;

    return 0;
}