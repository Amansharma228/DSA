#include <iostream>
#include <vector>
#include <stack>
#include <algorithm>
using namespace std;

// LC84 - Largest Rectangle in Histogram
int largestRectangleArea(vector<int>& heights) {
    int n = heights.size();
    int maxarea = 0;
    stack<int> st;

    for(int i = 0; i < n; i++) {
        while(!st.empty() && heights[i] <= heights[st.top()]) {
            int height = heights[st.top()];
            st.pop();

            int left = -1;
            int right = i;

            if(!st.empty()) left = st.top();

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

        if(!st.empty()) left = st.top();

        int area = height * (right - left - 1);
        maxarea = max(area, maxarea);
    }

    return maxarea;
}

// LC85 - Maximal Rectangle
int maximalRectangle(vector<vector<char>>& matrix) {
    if(matrix.empty()) return 0;

    int m = matrix.size();
    int n = matrix[0].size();

    vector<int> heights(n, 0);
    int maxarea = 0;

    int i = 0;

    while(i < m) {
        int j = 0;

        while(j < n) {
            if(matrix[i][j] == '0') {
                heights[j] = 0;
            }
            else {
                heights[j]++;
            }

            j++;
        }

        maxarea = max(maxarea, largestRectangleArea(heights));

        i++;
    }

    return maxarea;
}

int main() {
    vector<vector<char>> matrix = {
        {'1', '0', '1', '0', '0'},
        {'1', '0', '1', '1', '1'},
        {'1', '1', '1', '1', '1'},
        {'1', '0', '0', '1', '0'}
    };

    cout << "Maximum rectangle area: "
         << maximalRectangle(matrix) << endl;

    return 0;
}