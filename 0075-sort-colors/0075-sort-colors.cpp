class Solution {
public:
    //Method 1: Brute Force Approach
    //void sortColors(vector<int>& nums) {
        //for (int i = 1; i < nums.size(); i++) {
            //int j = i;
            //while (j > 0 && nums[j - 1] > nums[j]) {
                //swap(nums[j - 1], nums[j]);
                //j--;
            //}
        //}
    //}

    //Method 2: Dutch National Flag Algorithm
    void sortColors(vector<int>& nums){
        int low = 0; 
        int mid = 0; 
        int high = nums.size() - 1; 

        while(mid <= high){
            if (nums[mid] == 0){
                nums[mid] = nums[low];
                nums[low] = 0; 
                mid++; 
                low++; 
            } else if (nums[mid] == 1){
                mid++; 
            } else {
                nums[mid] = nums[high]; 
                nums[high] = 2; 
                high--; 
            }
        }
    }    
};