#include <iostream>
#include <stack>
#include <vector>
#include <algorithm>
using namespace std;

void sortStack(stack<int>& st) {
    vector<int> v;

    while(!st.empty()) {
        v.push_back(st.top());
        st.pop();
    }

    sort(v.begin(), v.end());

    for(int i = 0; i < v.size(); i++) {
        st.push(v[i]);
    }
}

int main() {
    stack<int> st;

    st.push(2);
    st.push(4);
    st.push(1);
    st.push(3);

    sortStack(st);

    cout << "Sorted stack: ";

    while(!st.empty()) {
        cout << st.top() << " ";
        st.pop();
    }

    return 0;
}