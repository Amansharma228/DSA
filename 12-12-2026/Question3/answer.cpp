#include <iostream>
#include <queue>
using namespace std;

class MyStack {
public:
    queue<int> q;

    MyStack() {
    }

    void push(int x) {
        q.push(x);
    }

    int pop() {
        for(int i = 0; i < q.size() - 1; i++) {
            int a = q.front();
            q.pop();
            q.push(a);
        }

        int a = q.front();
        q.pop();

        return a;
    }

    int top() {
        int a;

        for(int i = 0; i < q.size(); i++) {
            a = q.front();
            q.pop();
            q.push(a);
        }

        return a;
    }

    bool empty() {
        return q.empty();
    }
};

int main() {
    MyStack st;

    st.push(10);
    st.push(20);
    st.push(30);

    cout << "Top: " << st.top() << endl;
    cout << "Pop: " << st.pop() << endl;

    st.push(40);

    cout << "Top: " << st.top() << endl;

    cout << "Remaining stack: ";

    while(!st.empty()) {
        cout << st.pop() << " ";
    }

    cout << endl;
    cout << "Empty: " << boolalpha << st.empty() << endl;

    return 0;
}