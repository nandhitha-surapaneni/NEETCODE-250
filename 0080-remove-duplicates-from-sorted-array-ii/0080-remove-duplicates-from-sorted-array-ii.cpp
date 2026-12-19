class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        //Method 1: Brute force
        //for (int i = 2; i < nums.size(); ) {
            //if (nums[i] == nums[i - 2]) {
                //nums.erase(nums.begin() + i);
            //} else {
                //i++;
            //}
        //}
        //return nums.size();

        //Method 2: Optimal Approach
        int k = 0;
        for (int i = 0; i < nums.size(); i++) {
            if (k < 2 || nums[i] != nums[k - 2]) {
                nums[k] = nums[i];
                k++;
            }
        }
        return k;
    }
};