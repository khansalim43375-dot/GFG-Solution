class Solution {
  public:
    int maximizeMoney(int n, int k) {
        // code here
        if(n % 2 == 0) return k*(n/2);
    return (n/2+1)*k;  
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna