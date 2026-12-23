#include <iostream>
#include <string>
#include <stack>
#include <utility>
using namespace std;

string decodeString(string s) {
    int num = 0;
    stack<pair<int, string>> st;
    string curr = "";

    for(int i = 0; i < s.length(); i++) {
        if(s[i] >= '0' && s[i] <= '9') {
            num = num * 10 + (s[i] - '0');
            continue;
        }
        else {
            if(s[i] == '[') {
                st.push({num, curr});
                curr = "";
                num = 0;
            }
            else if(s[i] == ']') {
                int k = st.top().first;
                string temp = st.top().second;

                st.pop();

                for(int i = 0; i < k; i++) {
                    temp += curr;
                }

                curr = temp;
            }
            else {
                curr += s[i];
            }
        }
    }

    return curr;
}

int main() {
    string s;

    cout << "Enter encoded string: ";
    cin >> s;

    cout << "Decoded string: " << decodeString(s) << endl;

    return 0;
}