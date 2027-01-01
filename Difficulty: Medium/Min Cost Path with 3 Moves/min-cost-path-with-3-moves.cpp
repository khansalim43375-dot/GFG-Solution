class Solution {
  public:

    int minCost(vector<vector<int>>& mat) {
        // code here
        int n = mat.size();
        int m = mat[0].size();
        vector<int> prev(m, 0);
        prev[0] = mat[0][0];
        for(int i = 1; i < m; i++){
            prev[i] = prev[i-1] + mat[0][i];
        }
        for(int i = 1; i < n; i++){
            vector<int> curr(m,0);
           for(int j = 0; j < m; j++){
               if(j == 0){
                   curr[j] = mat[i][j] + prev[j];
                   continue;
               }
              
               curr[j] = mat[i][j] + min({prev[j-1], prev[j], curr[j-1]});
           }
           prev = curr;
        }
    return prev[m-1];
    }
};
