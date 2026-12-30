class Solution {
  public:
    int findMaxSum(vector<int>& arr) {
        int n = arr.size();

        if(n == 1) return arr[0];

        

        int prev1 = arr[0];
        int prev2 = max(arr[0], arr[1]);

        for(int i = 2; i < n; i++) {
            int curr = max(prev2, arr[i] + prev1);
            prev1 = prev2;
            prev2 = curr;
        }

        return prev2;
    }
};