class Solution {
public:
    int maxArea(vector<int>& height) {
        int n = height.size();
        int i = 0;
        int j = n - 1;
        int maxWater = 0;

        while (i < j) {
            int width = j - i;
            int waterHeight = min(height[i], height[j]);
            int area = width * waterHeight;

            maxWater = max(maxWater, area);

            if (height[i] < height[j]) {
                i++;
            } else {
                j--;
            }
        }

        return maxWater;
    }
};