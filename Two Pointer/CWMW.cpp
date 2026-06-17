#include <iostream>
#include <vector>
#include <climits>
using namespace std;

class Solution {
public:
    int maxArea(vector<int>& height) {
        int low = 0;
        int high = height.size() - 1;
        int maxArea = 0;

        while (low < high) {
            int width = high - low;
            int length = min(height[low], height[high]);

            maxArea = max(maxArea, width * length);

            if (height[low] < height[high])
                low++;
            else
                high--;
        }

        return maxArea;
    }
};

int main() {
    int n;
    cin >> n;

    vector<int> height(n);
    for (int i = 0; i < n; i++) {
        cin >> height[i];
    }

    Solution obj;
    cout << obj.maxArea(height) << endl;

    return 0;
}


// Input: height = [1,8,6,2,5,4,8,3,7]
// Output: 49