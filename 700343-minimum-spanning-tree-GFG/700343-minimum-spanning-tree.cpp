
class Solution {
public:
    int primMST(vector<vector<vector<int>>>& adj) {

        // {weight, node}
        priority_queue<
            pair<int,int>,
            vector<pair<int,int>>,
            greater<pair<int,int>>
        > pq;
        int V = adj.size();
        vector<int> vis(V, 0);

        pq.push({0, 0});

        int mstWeight = 0;

        while(!pq.empty()) {

            auto [wt, node] = pq.top();
            pq.pop();

            // Already included in MST
            if(vis[node]) continue;

            vis[node] = 1;
            mstWeight += wt;

            // Explore adjacent nodes
            for(auto it : adj[node]) {

                int adjNode = it[0];
                int edgeWt = it[1];

                if(!vis[adjNode]) {
                    pq.push({edgeWt, adjNode});
                }
            }
        }

        return mstWeight;
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna