class Solution {
  public:
    bool isNegativeWeightCycle(int V, vector<vector<int>>& edges) {
        // code here
        vector<int> dist(V, 1e9);

        dist[0] = 0;

        // Relax all edges V-1 times
        for(int i = 0; i < V-1; i++) {

            for(auto &edge : edges) {

                int u = edge[0];
                int v = edge[1];
                int wt = edge[2];

                if(dist[u] != 1e9 &&
                   dist[u] + wt < dist[v]) {

                    dist[v] = dist[u] + wt;
                }
            }
        }

        // One extra iteration
        for(auto &edge : edges) {

            int u = edge[0];
            int v = edge[1];
            int wt = edge[2];

            if(dist[u] != 1e9 &&
               dist[u] + wt < dist[v]) {

                return true;
            }
        }

        return false;
    }    
    
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna