
class Solution {
public:
    int findUnsortedSubarray(vector<int>& nums) {
        int n = nums.size();

        int left = -1;
        int right = -1;

        int maxi = nums[0];
        int mini = nums[n - 1];

        // Pass 1: Left to Right
        for (int i = 1; i < n; i++) {
            if (nums[i] < maxi) {
                right = i;
            }
            else {
                maxi = nums[i];
            }
        }

        // Pass 2: Right to Left
        for (int i = n - 2; i >= 0; i--) {
            if (nums[i] > mini) {
                left = i;
            }
            else {
                mini = nums[i];
            }
        }

        // Already sorted
        if (left == -1) {
            return 0;
        }

        return right - left + 1;
    }
};
