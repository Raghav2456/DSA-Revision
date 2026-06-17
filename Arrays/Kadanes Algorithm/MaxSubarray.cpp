#include <iostream>
#include <vector>
#include <climits>
using namespace std;

class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int n = nums.size();

        int sum = 0;
        int maxSum = INT_MIN;

        for (int i = 0; i < n; i++) {
            sum += nums[i];

            maxSum = max(maxSum, sum);

            if (sum < 0) {
                sum = 0;
            }
        }

        return maxSum;
    }
};

int main() {
    int n;
    cin >> n;

    vector<int> nums(n);
    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    Solution obj;

    cout << obj.maxSubArray(nums) << endl;

    return 0;
}


// Input: nums = [-2,1,-3,4,-1,2,1,-5,4]
// Output: 6