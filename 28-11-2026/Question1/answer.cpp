#include <iostream>
#include <vector>
using namespace std;

int singleNonDuplicate(vector<int>& nums) {
    int n = nums.size();

    if(n == 1) return nums[0];
    if(nums[0] != nums[1]) return nums[0];
    if(nums[n-1] != nums[n-2]) return nums[n-1];

    int i = 0, j = n-1;

    while(i < j) {
        int mid = i - (i-j)/2;

        if(nums[mid] == nums[mid-1]) {
            if(mid % 2 == 0)
                j = mid;
            else
                i = mid;
        }
        else if(nums[mid] == nums[mid+1]) {
            if(mid % 2 == 0)
                i = mid;
            else
                j = mid;
        }
        else
            return nums[mid];
    }

    return -1;
}

int main() {
    vector<int> nums = {1, 1, 2, 3, 3, 4, 4, 8, 8};

    cout << singleNonDuplicate(nums) << endl;

    return 0;
}