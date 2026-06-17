#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

class Solution {
public:
    long long maximumSubarraySum(vector<int>& nums, int k) {
        int n = nums.size();
        unordered_map<int, int> mp;

        int i = 0, j = 0;
        long long sum = 0;
        long long ans = 0;

        while (j < n) {
            sum += nums[j];
            mp[nums[j]]++;

            if (j - i + 1 < k) {
                j++;
            }
            else if (j - i + 1 == k) {

                if (mp.size() == k) {
                    ans = max(ans, sum);
                }

                sum -= nums[i];
                mp[nums[i]]--;

                if (mp[nums[i]] == 0) {
                    mp.erase(nums[i]);
                }

                i++;
                j++;
            }
        }

        return ans;
    }
};

int main() {
    int n, k;
    cin >> n;

    vector<int> nums(n);
    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    cout << "Enter k: ";
    cin >> k;

    Solution obj;
    cout << obj.maximumSubarraySum(nums, k) << endl;

    return 0;
}

// Input: nums = [1,5,4,2,9,9,9], k = 3
// Output: 15