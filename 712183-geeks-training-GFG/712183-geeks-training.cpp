class Solution {
  public:
    int solve(int i, int j, vector<vector<int>>& mat, vector<vector<int>>& dp) {
        if (i == 0) return mat[0][j];
        if (dp[i][j] != -1) return dp[i][j];

        int best = 0;
        for (int k = 0; k < 3; k++) {
            if (k != j) {
                best = max(best, solve(i - 1, k, mat, dp));
            }
        }
        return dp[i][j] = mat[i][j] + best;
    }

    int maximumPoints(vector<vector<int>>& mat) {
        int n = mat.size();
        vector<vector<int>> dp(n, vector<int>(3, -1));

        return max({solve(n - 1, 0, mat, dp),
                    solve(n - 1, 1, mat, dp),
                    solve(n - 1, 2, mat, dp)});
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna