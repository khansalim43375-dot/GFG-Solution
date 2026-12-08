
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
              vector<int>& vis, vector<int>& ans) {

        vis[node] = 1;
        ans.push_back(node);
        for(auto it : adj[node]) {
            if(!vis[it]) {
                dfs2(it, adj, vis, ans);
            }
        }
    }

    vector<vector<int>> findSCC(vector<vector<int>>& adj) {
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

        vector<vector<int>> result;
        

while(!st.empty()) {
    vector<int> ans;

    int node = st.top();
    st.pop();

    if(!vis[node]) {
        dfs2(node, rev, vis, ans);
        sort(ans.begin(), ans.end());
        result.push_back(ans);
    }
}

sort(result.begin(), result.end());

return result;
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna