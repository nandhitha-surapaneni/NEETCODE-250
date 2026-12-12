class Solution {
public:
    int guessNumber(int n) {
        int low = 1, high = n;
        while (low <= high) {
            int mid = low + (high - low) / 2;
            int result = guess(mid);
            if (result == 0) {
                return mid;          // found it
            } else if (result == -1) {
                high = mid - 1;      // guess was too high
            } else {
                low = mid + 1;       // guess was too low
            }
        }
        return -1;                   // never reached for valid input
    }
};