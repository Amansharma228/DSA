#include <iostream>
#include <vector>
#include <stack>
using namespace std;

vector<vector<int>> graph = {
    {1, 1, 0},
    {0, 1, 0},
    {1, 1, 1}
};

bool knows(int a, int b) {
    return graph[a][b] == 1;
}

int findCelebrity(int n) {
    stack<int> st;

    for(int i = 0; i < n; i++) {
        st.push(i);
    }

    // Candidate elimination
    while(st.size() > 1) {
        int x = st.top();
        st.pop();

        if(!knows(x, st.top())) {
            st.pop();
            st.push(x);
        }
    }

    int c = st.top();

    // Verification
    for(int i = 0; i < n; i++) {
        if(i == c)
            continue;

        if(!knows(i, c) || knows(c, i))
            return -1;
    }

    return c;
}

int main() {
    int n = graph.size();

    cout << "Celebrity: " << findCelebrity(n) << endl;

    return 0;
}



// #include <iostream>
// #include <vector>
// using namespace std;

// vector<vector<int>> graph = {
//     {1, 1, 0},
//     {0, 1, 0},
//     {1, 1, 1}
// };

// bool knows(int a, int b) {
//     return graph[a][b] == 1;
// }

// int findCelebrity(int n) {
//     int c = 0;

//     // Candidate elimination
//     for(int i = 1; i < n; i++) {
//         if(knows(c, i))
//             c = i;
//     }

//     // Verification
//     for(int i = 0; i < n; i++) {
//         if(i == c)
//             continue;

//         if(!knows(i, c) || knows(c, i))
//             return -1;
//     }

//     return c;
// }

// int main() {
//     int n = graph.size();

//     cout << "Celebrity: " << findCelebrity(n) << endl;

//     return 0;
// }