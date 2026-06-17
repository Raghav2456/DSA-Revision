#include <iostream>
#include <vector>
#include <climits>
using namespace std;

class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int n = nums.size();
        int sum = 0;

        int minLength = INT_MAX;
        int i = 0;

        for (int j = 0; j < n; j++) {
            sum += nums[j];

            while (sum >= target) {
                minLength = min(minLength, j - i + 1);
                sum -= nums[i];
                i++;
            }
        }

        return minLength == INT_MAX ? 0 : minLength;
    }
};

int main() {
    int n, target;
    cin >> n;

    vector<int> nums(n);

    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }
    cin >> target;

    Solution obj;
    cout << obj.minSubArrayLen(target, nums) << endl;

    return 0;
}

// Input: target = 7, nums = [2,3,1,2,4,3]
// Output: 2