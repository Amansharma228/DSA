#include <iostream>
#include <stack>
#include <string>
#include <algorithm>
using namespace std;

string removeDuplicates(string s) {
    stack<char> st;
    string ss;

    for(int i = 0; i < s.length(); i++) {
        if(!st.empty() && st.top() == s[i])
            st.pop();
        else
            st.push(s[i]);
    }

    while(!st.empty()) {
        ss += st.top();
        st.pop();
    }

    reverse(ss.begin(), ss.end());

    return ss;
}

int main() {
    string s;

    cout << "Enter string: ";
    cin >> s;

    cout << "Result: " << removeDuplicates(s) << endl;

    return 0;
}