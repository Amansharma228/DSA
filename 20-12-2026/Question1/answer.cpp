#include <iostream>
#include <vector>
#include <stack>
#include <algorithm>
using namespace std;

// Approach 1: Brute Force
int bruteForce(vector<int>& heights) {
    int n = heights.size();
    int maxarea = 0;

    for(int i = 0; i < n; i++) {
        int left = i - 1;
        int right = i + 1;

        while(left >= 0 && heights[left] >= heights[i]) {
            left--;
        }

        while(right < n && heights[right] >= heights[i]) {
            right++;
        }

        int width = right - left - 1;
        int area = heights[i] * width;

        maxarea = max(maxarea, area);
    }

    return maxarea;
}


// Approach 2: Previous and Next Smaller Elements
int twoTraversals(vector<int>& heights) {
    int n = heights.size();
    int maxarea = 0;

    vector<int> left(n, -1);
    vector<int> right(n, n);

    stack<int> st;

    // Previous smaller element
    for(int i = 0; i < n; i++) {
        while(!st.empty() && heights[i] <= heights[st.top()]) {
            st.pop();
        }

        if(!st.empty()) {
            left[i] = st.top();
        }

        st.push(i);
    }

    // Clear stack
    while(!st.empty()) {
        st.pop();
    }

    // Next smaller element
    for(int i = n - 1; i >= 0; i--) {
        while(!st.empty() && heights[i] <= heights[st.top()]) {
            st.pop();
        }

        if(!st.empty()) {
            right[i] = st.top();
        }

        st.push(i);
    }

    // Calculate maximum area
    for(int i = 0; i < n; i++) {
        int width = right[i] - left[i] - 1;
        int area = heights[i] * width;

        maxarea = max(maxarea, area);
    }

    return maxarea;
}


// Approach 3: Single-Traversal Monotonic Stack
int singleTraversal(vector<int>& heights) {
    int n = heights.size();
    int maxarea = 0;

    stack<int> st;

    for(int i = 0; i < n; i++) {
        while(!st.empty() && heights[i] <= heights[st.top()]) {
            int height = heights[st.top()];
            st.pop();

            int left = -1;
            int right = i;

            if(!st.empty()) {
                left = st.top();
            }

            int area = height * (right - left - 1);

            maxarea = max(area, maxarea);
        }

        st.push(i);
    }

    // Process remaining bars
    while(!st.empty()) {
        int height = heights[st.top()];
        st.pop();

        int left = -1;
        int right = n;

        if(!st.empty()) {
            left = st.top();
        }

        int area = height * (right - left - 1);

        maxarea = max(area, maxarea);
    }

    return maxarea;
}


int main() {
    vector<int> heights = {2, 1, 5, 6, 2, 3};

    cout << "Brute Force: "
         << bruteForce(heights) << endl;

    cout << "Two Traversals: "
         << twoTraversals(heights) << endl;

    cout << "Single Traversal: "
         << singleTraversal(heights) << endl;

    return 0;
}