#include <iostream>
#include <vector>
#include <stack>
using namespace std;

vector<int> dailyTemperatures(vector<int>& temperatures) {
    int n = temperatures.size();
    vector<int> index(n, 0);
    stack<int> st;

    for(int i = 0; i < n; i++) {
        while(!st.empty() && temperatures[st.top()] < temperatures[i]) {
            index[st.top()] = i - st.top();
            st.pop();
        }
        st.push(i);
    }

    return index;
}

int main() {
    vector<int> temperatures = {73, 74, 75, 71, 69, 72, 76, 73};

    vector<int> ans = dailyTemperatures(temperatures);

    for(int i = 0; i < ans.size(); i++) {
        cout << ans[i] << " ";
    }

    return 0;
}