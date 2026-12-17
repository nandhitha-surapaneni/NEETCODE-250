class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        set<vector<int>> triplets;
        int n = nums.size();

        for (int i = 0; i + 2 < n; i++){
            int left = i + 1; 
            int right = n - 1; 

            while (left < right){
                int sum = nums[i] + nums[left] + nums[right]; 
                if (sum < 0){
                   left++; 
                } else if (sum > 0){
                    right--; 
                } else {
                    triplets.insert({nums[i], nums[left], nums[right]});
                    left++;
                    right--;
                }
            }
        }
        return vector<vector<int>>(triplets.begin(), triplets.end());
    }
};