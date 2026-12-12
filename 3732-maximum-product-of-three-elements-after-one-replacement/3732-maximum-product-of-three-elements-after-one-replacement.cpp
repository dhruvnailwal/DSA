class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        const long long MAXV = 100000;
        const long long MINV = -100000;
        long long max1 = LLONG_MIN, max2 = LLONG_MIN, max3 = LLONG_MIN;
        long long min1 = LLONG_MAX, min2 = LLONG_MAX;
        int n = nums.size();
        for (long long x : nums) {
            if (x > max1) {
                max3 = max2;
                max2 = max1;
                max1 = x;
            } else if (x > max2) {
                max3 = max2;
                max2 = x;
            } else if (x > max3) {
                max3 = x;
            }
            if (x < min1) {
                min2 = min1;
                min1 = x;
            } else if (x < min2) {
                min2 = x;
            }
        }
        long long best = LLONG_MIN;
        if (n >= 3)
            best = max(best, max1 * max2 * max3);
        if (n >= 3)
            best = max(best, min1 * min2 * max1);
        best = max(best, MAXV * max1 * max2);
        best = max(best, MAXV * min1 * min2);
        best = max(best, MINV * min1 * max1);
        return best;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna