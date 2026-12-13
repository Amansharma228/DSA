#include <iostream>
#include <stack>
#include <utility>
#include <algorithm>
using namespace std;

class MinStack {
public:
    stack<pair<int, int>> s;

    MinStack() {
    }

    void push(int value) {
        if(s.empty()) {
            s.push({value, value});
        }
        else {
            int mini = min(value, s.top().second);
            s.push({value, mini});
        }
    }

    void pop() {
        s.pop();
    }

    int top() {
        return s.top().first;
    }

    int getMin() {
        return s.top().second;
    }
};

int main() {
    MinStack st;

    st.push(10);
    st.push(5);
    st.push(8);
    st.push(2);

    cout << "Minimum: " << st.getMin() << endl;

    st.pop();

    cout << "Top: " << st.top() << endl;
    cout << "Minimum: " << st.getMin() << endl;

    st.push(3);

    cout << "Minimum: " << st.getMin() << endl;

    st.pop();

    cout << "Minimum: " << st.getMin() << endl;

    return 0;
}