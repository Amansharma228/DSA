#include <iostream>
#include <vector>
using namespace std;

int search(vector<int>& nums, int target) {
    int n = nums.size();
    int i = 0, j = n-1;

    while(i <= j) {
        int mid = i + (j-i)/2;

        if(nums[mid] == target)
            return mid;

        if(nums[i] <= nums[mid]) {

            // Left half is sorted
            if(nums[i] <= target && nums[mid] > target)
                j = mid-1;
            else
                i = mid+1;
        }
        else {

            // Right half is sorted
            if(nums[mid] < target && nums[j] >= target)
                i = mid+1;
            else
                j = mid-1;
        }
    }

    return -1;
}

int main() {
    vector<int> nums = {4, 5, 6, 7, 0, 1, 2};
    int target = 0;

    cout << search(nums, target) << endl;

    return 0;
}