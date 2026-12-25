#include <iostream>
#include <vector>
using namespace std;

int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
    int n = gas.size();

    for(int i = 0; i < n; i++) {
        int tank = 0;
        int j;

        for(j = 0; j < n; j++) {
            int index = (i + j) % n;

            tank += gas[index] - cost[index];

            if(tank < 0) break;
        }

        if(j == n) return i;
    }

    return -1;
}

int main() {
    vector<int> gas = {1, 2, 3, 4, 5};
    vector<int> cost = {3, 4, 5, 1, 2};

    cout << "Starting station: "
         << canCompleteCircuit(gas, cost) << endl;

    return 0;
}