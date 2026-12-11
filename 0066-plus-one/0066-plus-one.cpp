class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        vector<int> ans = digits;
        int carry = 1;
        int n = ans.size();

        for (int i = n - 1; i >= 0; i--) {
            int sum = ans[i] + carry;
            ans[i] = sum % 10;
            carry = sum / 10;
        }

        if (carry == 1) {
            ans.insert(ans.begin(), 1);
        }

        return ans;
    }
};