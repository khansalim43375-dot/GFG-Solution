class Solution {
  public:

    int minCost(vector<int>& height) {
        // Code here
        
        int n = height.size();
        if(n == 1) return 0;
        int prev1 = 0, prev2 = abs(height[1] - height[0]);
        for(int i = 2; i < n; i++){
            int left = abs(height[i] - height[i-1]) + prev2;
            int right = abs(height[i] - height[i-2]) + prev1;

            int curr = min(left, right);
            prev1 = prev2;
            prev2 = curr;
        }

    return prev2;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna