#include <iostream>
#include <queue>
#include <stack>
using namespace std;

queue<int> reverseFirstK(queue<int> q, int k) {
    int n = q.size();

    if(k <= 0 || k > n)
        return q;

    stack<int> st;

    // Transfer first k elements into stack
    for(int i = 0; i < k; i++) {
        int a = q.front();
        q.pop();
        st.push(a);
    }

    // Transfer reversed elements back into queue
    while(!st.empty()) {
        int a = st.top();
        st.pop();
        q.push(a);
    }

    // Rotate remaining n-k elements
    for(int i = 0; i < n - k; i++) {
        int a = q.front();
        q.pop();
        q.push(a);
    }

    return q;
}

int main() {
    queue<int> q;

    q.push(10);
    q.push(20);
    q.push(30);
    q.push(40);
    q.push(50);

    int k = 3;

    q = reverseFirstK(q, k);

    cout << "Modified queue: ";

    while(!q.empty()) {
        cout << q.front() << " ";
        q.pop();
    }

    return 0;
}