class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        vector<pair<int, int>> indexed;
        for (int i = 0; i < nums.size(); i++) {
            indexed.push_back({nums[i], i});
        }
        sort(indexed.begin(), indexed.end());

        for (int j = 0; j < nums.size(); j++){
            for (int k = nums.size() - 1; k > j; k--){
                if (nums[j] + nums[k] == target){
                    return {j, k};
                }
            }
        }
        return {};
    }
};