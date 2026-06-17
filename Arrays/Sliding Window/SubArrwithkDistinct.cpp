#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

class Solution {
public:
    int atMostK(vector<int>& nums, int k) {
        int n = nums.size();
        int i = 0;
        int count = 0;
        unordered_map<int, int> mp;

        for (int j = 0; j < n; j++) {
            mp[nums[j]]++;

            while (mp.size() > k) {
                mp[nums[i]]--;

                if (mp[nums[i]] == 0) {
                    mp.erase(nums[i]);
                }

                i++;
            }

            count += (j - i + 1);
        }

        return count;
    }

    int subarraysWithKDistinct(vector<int>& nums, int k) {
        return atMostK(nums, k) - atMostK(nums, k - 1);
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

    cout << k << obj.subarraysWithKDistinct(nums, k) << endl;

    return 0;
}

// Input: nums = [1,2,1,2,3], k = 2
// Output: 7