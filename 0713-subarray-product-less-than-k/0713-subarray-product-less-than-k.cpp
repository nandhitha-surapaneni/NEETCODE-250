class Solution {
public:
    int numSubarrayProductLessThanK(vector<int>& nums, int k) {
        int n = nums.size();
        int count = 0;

        // 1 element
        for (int i = 0; i < n; i++) {
            if (nums[i] < k) {
                count++;
            }
        }

        // 2 consecutive elements
        for (int i = 0; i + 1 < n; i++) {
            int j = i + 1;
            long long product = 1LL * nums[i] * nums[j];

            if (product < k) {
                count++;
            }
        }

        // 3 or more consecutive elements
        for (int i = 0; i + 2 < n; i++) {
            int j = i + 1;
            long long product = 1LL * nums[i] * nums[j];

            if (product >= k) {
                continue;
            }

            for (int l = j + 1; l < n; l++) {
                product *= nums[l];

                if (product >= k) {
                    break;
                }

                count++;
            }
        }

        return count;
    }
};