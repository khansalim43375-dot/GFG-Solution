
class Solution {
public:
    vector<int> dijkstra(vector<vector<vector<int>>>& adj, int k) {

     

        priority_queue<
            pair<int,int>,
            vector<pair<int,int>>,
            greater<pair<int,int>>
        > pq;
        int n = adj.size();
        vector<int> dist(n, INT_MAX);

        dist[k] = 0;
        pq.push({0, k});

        while(!pq.empty()) {

            auto [d, node] = pq.top();
            pq.pop();

            if(d > dist[node]) continue;

            for(auto it : adj[node]) {

                int v = it[0];
                int wt = it[1];

                if(dist[node] + wt < dist[v]) {

                    dist[v] = dist[node] + wt;
                    pq.push({dist[v], v});
                }
            }
        }

        return dist;
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna