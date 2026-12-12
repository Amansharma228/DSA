#include <iostream>
#include <stack>
using namespace std;

class MyQueue {
public:
    stack<int> s1;
    stack<int> s2;

    MyQueue() {
    }

    void push(int x) {
        s1.push(x);
    }

    int pop() {
        if(s2.empty()) {
            while(!s1.empty()) {
                s2.push(s1.top());
                s1.pop();
            }
        }

        int a = s2.top();
        s2.pop();

        return a;
    }

    int peek() {
        if(s2.empty()) {
            while(!s1.empty()) {
                s2.push(s1.top());
                s1.pop();
            }
        }

        return s2.top();
    }

    bool empty() {
        return s1.empty() && s2.empty();
    }
};

int main() {
    MyQueue q;

    q.push(10);
    q.push(20);
    q.push(30);

    cout << "Pop: " << q.pop() << endl;

    q.push(40);
    q.push(50);

    cout << "Peek: " << q.peek() << endl;
    cout << "Pop: " << q.pop() << endl;

    cout << "Remaining queue: ";

    while(!q.empty()) {
        cout << q.pop() << " ";
    }

    cout << endl;
    cout << "Empty: " << boolalpha << q.empty() << endl;

    return 0;
}