#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    int numSubarrayProductLessThanK(vector<int>& nums, int k) {
        int n = nums.size();

        if (k <= 1) {
            return 0;
        }

        int i = 0;
        long long product = 1;
        int count = 0;

        for (int j = 0; j < n; j++) {
            product *= nums[j];

            while (product >= k) {
                product /= nums[i];
                i++;
            }

            count += (j - i + 1);
        }

        return count;
    }
};

int main() {
    int n, k;
    cin >> n;

    vector<int> nums(n);
    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    cin >> k;

    Solution obj;
    cout << obj.numSubarrayProductLessThanK(nums, k) << endl;

    return 0;
}

// Input: nums = [10,5,2,6], k = 100
// Output: 8