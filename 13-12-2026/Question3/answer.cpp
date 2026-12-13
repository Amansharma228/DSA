#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int timeRequiredToBuy(vector<int>& tickets, int k) {
    int count = 0;

    for(int i = 0; i < tickets.size(); i++) {
        if(i <= k) {
            count += min(tickets[i], tickets[k]);
        }
        else {
            count += min(tickets[i], tickets[k] - 1);
        }
    }

    return count;
}

int main() {
    vector<int> tickets = {2, 3, 2};
    int k = 2;

    cout << "Time required: "
         << timeRequiredToBuy(tickets, k) << endl;

    return 0;
}



// first try.
// #include <iostream>
// #include <vector>
// #include <queue>
// #include <utility>
// using namespace std;

// int timeRequiredToBuy(vector<int>& tickets, int k) {
//     queue<pair<int, int>> q;
//     int n = tickets.size();

//     for(int i = 0; i < n; i++) {
//         q.push({i, tickets[i]});
//     }

//     int x = tickets[k];
//     int count = 0;

//     while(x != 0) {
//         if(q.size() == 1) {
//             count += x;
//             break;
//         }
//         else {
//             int a = q.front().second;
//             int b = q.front().first;

//             if(b == k)
//                 x--;

//             count++;
//             q.pop();
//             a--;

//             if(a != 0)
//                 q.push({b, a});
//         }
//     }

//     return count;
// }

// int main() {
//     vector<int> tickets = {2, 3, 2};
//     int k = 2;

//     cout << "Time required: "
//          << timeRequiredToBuy(tickets, k) << endl;

//     return 0;
// }