#include <iostream>
#include <vector>
using namespace std;

int peakIndexInMountainArray(vector<int>& arr) {
    int n = arr.size();
    int i = 1, j = n - 2;

    while(i <= j) {
        int mid = (i + j) / 2;

        if(arr[mid-1] > arr[mid])
            j = mid - 1;

        else if(arr[mid] < arr[mid+1])
            i = mid + 1;

        else
            return mid;
    }

    return -1;
}

int main() {
    vector<int> arr = {0, 2, 5, 8, 6, 3, 1};

    cout << peakIndexInMountainArray(arr) << endl;

    return 0;
}