#include <iostream>
#include <string>
using namespace std;

int firstUniqChar(string s) {
    int freq[26] = {0};

    for(int i = 0; i < s.size(); i++) {
        freq[s[i] - 'a']++;
    }

    for(int i = 0; i < s.size(); i++) {
        if(freq[s[i] - 'a'] == 1)
            return i;
    }

    return -1;
}

int main() {
    string s;

    cout << "Enter string: ";
    cin >> s;

    cout << "First unique character index: "
         << firstUniqChar(s) << endl;

    return 0;
}