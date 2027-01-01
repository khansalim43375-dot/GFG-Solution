class Solution {
  public:

    int maximumPath(vector<vector<int>>& mat) {
        // code here
        int n = mat.size();
        int m = mat[0].size();
        vector<int> prev(m, 0);
        for(int i = 0; i < m; i++){
            prev[i] = mat[0][i];
        }
        for(int i = 1; i < n; i++){
            vector<int> curr(m,0);
           for(int j = 0; j < m; j++){
               if(j == 0){
                   curr[j] = mat[i][j] + max(prev[j], prev[j+1]);
                   continue;
               }
               if(j== m-1){
                   curr[j] = mat[i][j] + max(prev[j-1], prev[j]);
                   continue;
               }
               curr[j] = mat[i][j] + max({prev[j-1], prev[j], prev[j+1]});
           }
           prev = curr;
        }
    int mx = INT_MIN;
     for(int i = 0; i < m; i++){
         mx = max(mx, prev[i]);
     } 
     return mx;
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna