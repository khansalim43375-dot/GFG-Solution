
class Solution {
public:

    void dfs(int node, vector<vector<int>>& adj,
             vector<int>& vis, stack<int>& st) {

        vis[node] = 1;

        for(auto it : adj[node]) {
            if(!vis[it]) {
                dfs(it, adj, vis, st);
            }
        }

        st.push(node);
    }

    void dfs2(int node, vector<vector<int>>& adj,
              vector<int>& vis) {

        vis[node] = 1;

        for(auto it : adj[node]) {
            if(!vis[it]) {
                dfs2(it, adj, vis);
            }
        }
    }

    int countSCC(vector<vector<int>>& adj) {
        int V = adj.size();
        vector<int> vis(V, 0);
        stack<int> st;

        // Step 1: DFS and finishing order
        for(int i = 0; i < V; i++) {
            if(!vis[i]) {
                dfs(i, adj, vis, st);
            }
        }

        // Step 2: Reverse the graph
        vector<vector<int>> rev(V);

        for(int i = 0; i < V; i++) {
            for(auto it : adj[i]) {
                rev[it].push_back(i);
            }
        }

        // Step 3: DFS on reversed graph
        fill(vis.begin(), vis.end(), 0);

        int count = 0;

        while(!st.empty()) {
            int node = st.top();
            st.pop();

            if(!vis[node]) {
                count++;
                dfs2(node, rev, vis);
            }
        }

        return count;
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna