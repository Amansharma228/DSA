#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int minimizedMaximum(int n, vector<int>& quantities) {
    int i = 1;
    int j = *max_element(quantities.begin(), quantities.end());

    while(i <= j) {
        int mid = i + (j-i)/2;
        long long sum = 0;

        for(int k = 0; k < quantities.size(); k++) {
            sum += (quantities[k] + mid - 1) / mid;
        }

        if(sum <= n)
            j = mid - 1;
        else
            i = mid + 1;
    }

    return i;
}

int main() {
    int n = 6;
    vector<int> quantities = {11, 6};

    cout << minimizedMaximum(n, quantities) << endl;

    return 0;
}