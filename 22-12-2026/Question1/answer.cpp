#include <iostream>
#include <vector>
#include <stack>
#include <algorithm>
using namespace std;

vector<int> asteroidCollision(vector<int>& asteroids) {
    stack<int> st;

    for(int i = 0; i < asteroids.size(); i++) {

        if(st.empty() || asteroids[i] > 0 || st.top() < 0) {
            st.push(asteroids[i]);
        }
        else {
            while(!st.empty() && st.top() > 0 &&
                  st.top() < -asteroids[i]) {
                st.pop();
            }

            if(st.empty() || st.top() < 0) {
                st.push(asteroids[i]);
            }
            else if(st.top() == -asteroids[i]) {
                st.pop();
            }
        }
    }

    vector<int> ans;

    while(!st.empty()) {
        ans.push_back(st.top());
        st.pop();
    }

    reverse(ans.begin(), ans.end());

    return ans;
}

int main() {
    vector<int> asteroids = {10, 2, -5};

    vector<int> ans = asteroidCollision(asteroids);

    for(int i = 0; i < ans.size(); i++) {
        cout << ans[i] << " ";
    }

    return 0;
}