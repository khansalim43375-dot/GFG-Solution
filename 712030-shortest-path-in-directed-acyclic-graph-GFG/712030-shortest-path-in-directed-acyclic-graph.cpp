
class Solution {
public:

    void dfs(int u, vector<vector<pair<int,int>>>& adj,
             vector<bool>& vis, stack<int>& st) {

        vis[u] = true;

        for(auto [v, wt] : adj[u]) {
            if(!vis[v]) {
                dfs(v, adj, vis, st);
            }
        }

        st.push(u);
    }

    vector<int> shortestPath(int V, vector<vector<int>>& edges) {

        vector<vector<pair<int,int>>> adj(V);

        for(auto &e : edges) {
            int u = e[0];
            int v = e[1];
            int wt = e[2];

            adj[u].push_back({v, wt});
        }

        // Step 1: Topological sort using DFS
        vector<bool> vis(V, false);
        stack<int> st;

        for(int i = 0; i < V; i++) {
            if(!vis[i]) {
                dfs(i, adj, vis, st);
            }
        }

        // Step 2: Initialize distances
        vector<int> dist(V, INT_MAX);
        dist[0] = 0;

        // Step 3: Relax edges in topological order
        while(!st.empty()) {

            int u = st.top();
            st.pop();

            if(dist[u] == INT_MAX) continue;

            for(auto [v, wt] : adj[u]) {
                dist[v] = min(dist[v], dist[u] + wt);
            }
        }

        // Step 4: Unreachable vertices = -1
        for(int i = 0; i < V; i++) {
            if(dist[i] == INT_MAX) {
                dist[i] = -1;
            }
        }

        return dist;
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna