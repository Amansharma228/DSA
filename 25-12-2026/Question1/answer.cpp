#include <iostream>
#include <vector>
#include <queue>
#include <utility>
using namespace std;

// Approach 1: Four separate conditions
int orangesRotting1(vector<vector<int>>& grid) {
    int m = grid.size();
    int n = grid[0].size();

    queue<pair<int, int>> q;
    int fresh = 0;
    int minutes = 0;

    for(int i = 0; i < m; i++) {
        for(int j = 0; j < n; j++) {
            if(grid[i][j] == 2) {
                q.push({i, j});
            }
            else if(grid[i][j] == 1) {
                fresh++;
            }
        }
    }

    while(!q.empty() && fresh > 0) {
        int size = q.size();

        for(int k = 0; k < size; k++) {
            int i = q.front().first;
            int j = q.front().second;
            q.pop();

            // Up
            if(i > 0 && grid[i-1][j] == 1) {
                grid[i-1][j] = 2;
                q.push({i-1, j});
                fresh--;
            }

            // Down
            if(i < m-1 && grid[i+1][j] == 1) {
                grid[i+1][j] = 2;
                q.push({i+1, j});
                fresh--;
            }

            // Left
            if(j > 0 && grid[i][j-1] == 1) {
                grid[i][j-1] = 2;
                q.push({i, j-1});
                fresh--;
            }

            // Right
            if(j < n-1 && grid[i][j+1] == 1) {
                grid[i][j+1] = 2;
                q.push({i, j+1});
                fresh--;
            }
        }

        minutes++;
    }

    if(fresh == 0) return minutes;

    return -1;
}


// Approach 2: Using direction arrays
// int orangesRotting2(vector<vector<int>>& grid) {
//     int m = grid.size();
//     int n = grid[0].size();

//     queue<pair<int, int>> q;
//     int fresh = 0;
//     int minutes = 0;

//     for(int i = 0; i < m; i++) {
//         for(int j = 0; j < n; j++) {
//             if(grid[i][j] == 2) {
//                 q.push({i, j});
//             }
//             else if(grid[i][j] == 1) {
//                 fresh++;
//             }
//         }
//     }

//     int dr[] = {-1, 1, 0, 0};
//     int dc[] = {0, 0, -1, 1};

//     while(!q.empty() && fresh > 0) {
//         int size = q.size();

//         for(int k = 0; k < size; k++) {
//             int i = q.front().first;
//             int j = q.front().second;
//             q.pop();

//             for(int d = 0; d < 4; d++) {
//                 int row = i + dr[d];
//                 int col = j + dc[d];

//                 if(row >= 0 && row < m &&
//                    col >= 0 && col < n &&
//                    grid[row][col] == 1) {

//                     grid[row][col] = 2;
//                     q.push({row, col});
//                     fresh--;
//                 }
//             }
//         }

//         minutes++;
//     }

//     if(fresh == 0) return minutes;

//     return -1;
// }


int main() {
    vector<vector<int>> grid1 = {
        {2, 1, 1},
        {1, 1, 0},
        {0, 1, 1}
    };

    vector<vector<int>> grid2 = grid1;

    cout << "Four conditions approach: "
         << orangesRotting1(grid1) << endl;

    // cout << "Direction array approach: "
    //      << orangesRotting2(grid2) << endl;

    return 0;
}