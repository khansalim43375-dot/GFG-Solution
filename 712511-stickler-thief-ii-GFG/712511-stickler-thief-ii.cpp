class Solution {
public:
    int solve(vector<int>& nums, int start, int end) {
        int prev2 = 0;
        int prev1 = 0;

        for(int i = start; i <= end; i++) {
            int curr = max(prev1, nums[i] + prev2);

            prev2 = prev1;
            prev1 = curr;
        }

        return prev1;
    }

    int maxValue(vector<int>& nums) {
        int n = nums.size();

        if(n == 1) return nums[0];

        int case1 = solve(nums, 0, n-2);
        int case2 = solve(nums, 1, n-1);

        return max(case1, case2);
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna