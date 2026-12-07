class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        unordered_set<int> seen;
        for (int i = 0; i < nums.size(); i++) {
            if (seen.count(nums[i]) > 0) {    //checks if it is aready available in the set
                return true;
            }
            seen.insert(nums[i]);
        }
        return false;
    }
};