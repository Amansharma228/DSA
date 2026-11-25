#include <iostream>
#include <vector>
#include <string>
using namespace std;

bool checkInclusion(string s1, string s2) {
    int n = s1.length();
    int m = s2.length();

    if(n > m) return false;

    vector<int> freq(26, 0);
    vector<int> window(26, 0);

    for(int i = 0; i < n; i++) {
        freq[s1[i] - 'a']++;
        window[s2[i] - 'a']++;
    }

    if(freq == window) return true;

    for(int i = n; i < m; i++) {
        window[s2[i] - 'a']++;
        window[s2[i-n] - 'a']--;

        if(freq == window) return true;
    }

    return false;
}

int main() {
    string s1 = "ab";
    string s2 = "eidbaooo";

    cout << boolalpha << checkInclusion(s1, s2) << endl;

    return 0;
}