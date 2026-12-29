class Solution {
public:
    int countWays(int n) {
        if(n < 2) return 1;
        int prev2 = 1;
        int prev1 = 1;
        int prev3 = 2;

        for(int i = 3; i <= n; i++){
            int curr = prev1 + prev2 + prev3;
            prev1 = prev2;
            prev2 = prev3;
            prev3 = curr;
        }
    return prev3;    
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna