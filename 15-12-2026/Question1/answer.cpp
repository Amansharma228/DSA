#include <iostream>
#include <vector>
#include <stack>
#include <string>
using namespace std;

int evalRPN(vector<string>& tokens) {
    stack<int> st;

    for(int i = 0; i < tokens.size(); i++) {
        if(tokens[i] == "+" || tokens[i] == "-" ||
           tokens[i] == "*" || tokens[i] == "/") {

            int b = st.top();
            st.pop();

            int a = st.top();
            st.pop();

            int ans;

            if(tokens[i] == "+")
                ans = a + b;
            else if(tokens[i] == "-")
                ans = a - b;
            else if(tokens[i] == "*")
                ans = a * b;
            else
                ans = a / b;

            st.push(ans);
        }
        else {
            st.push(stoi(tokens[i]));
        }
    }

    return st.top();
}

int main() {
    vector<string> tokens = {"2", "1", "+", "3", "*"};

    cout << "Result: " << evalRPN(tokens) << endl;

    return 0;
}