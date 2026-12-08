class Solution {
  public:
    int timer = 0;

    void dfs(int u, int parent,
             vector<vector<int>>& adj,
             vector<int>& tin,
             vector<int>& low,
             vector<int>& vis,
             vector<int>& mark) {

        vis[u] = 1;
        tin[u] = low[u] = timer++;

        int child = 0;

        for(int v : adj[u]) {

            if(v == parent) continue;

            if(!vis[v]) {
                child++;

                dfs(v, u, adj, tin, low, vis, mark);

                low[u] = min(low[u], low[v]);

                // Non-root articulation point
                if(parent != -1 && low[v] >= tin[u]) {
                    mark[u] = 1;
                }
            }
            else {
                low[u] = min(low[u], tin[v]);
            }
        }

        // Root articulation point
        if(parent == -1 && child > 1) {
            mark[u] = 1;
        }
    }  
    vector<int> articulationPoints(int V, vector<vector<int>>& edges) {
        // code here
        vector<vector<int>> adj(V);
        for(auto it : edges){
            int u =it[0];
            int v = it[1];
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        vector<int> tin(V, -1);
        vector<int> low(V, -1);
        vector<int> vis(V, 0);
        vector<int> mark(V, 0);

        timer = 0;

        for(int i = 0; i < V; i++) {
            if(!vis[i]) {
                dfs(i, -1, adj, tin, low, vis, mark);
            }
        }

        vector<int> ans;

        for(int i = 0; i < V; i++) {
            if(mark[i]) {
                ans.push_back(i);
            }
        }

        if(ans.empty()) return {-1};

        return ans;
        
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna