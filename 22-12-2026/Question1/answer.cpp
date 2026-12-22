#include <iostream>
#include <string>
#include <stack>
#include <utility>
using namespace std;

// Approach 1: Using two stacks
string decodeString1(string s) {
    stack<int> counts;
    stack<string> strings;

    int num = 0;
    string curr = "";

    for(int i = 0; i < s.length(); i++) {
        if(s[i] >= '0' && s[i] <= '9') {
            num = num * 10 + (s[i] - '0');
        }
        else if(s[i] == '[') {
            counts.push(num);
            strings.push(curr);

            num = 0;
            curr = "";
        }
        else if(s[i] == ']') {
            int k = counts.top();
            counts.pop();

            string temp = strings.top();
            strings.pop();

            for(int j = 0; j < k; j++) {
                temp += curr;
            }

            curr = temp;
        }
        else {
            curr += s[i];
        }
    }

    return curr;
}


// Approach 2: Using a single stack of pairs
string decodeString2(string s) {
    stack<pair<int, string>> st;

    int num = 0;
    string curr = "";

    for(int i = 0; i < s.length(); i++) {
        if(s[i] >= '0' && s[i] <= '9') {
            num = num * 10 + (s[i] - '0');
        }
        else if(s[i] == '[') {
            st.push({num, curr});

            num = 0;
            curr = "";
        }
        else if(s[i] == ']') {
            int k = st.top().first;
            string temp = st.top().second;

            st.pop();

            for(int j = 0; j < k; j++) {
                temp += curr;
            }

            curr = temp;
        }
        else {
            curr += s[i];
        }
    }

    return curr;
}


int main() {
    string s = "3[a2[c]]";

    cout << "Two stacks: " << decodeString1(s) << endl;
    cout << "Single stack: " << decodeString2(s) << endl;

    return 0;
}