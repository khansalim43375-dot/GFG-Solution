
class DisjointSet {
    vector<int> parent, size;

public:
    DisjointSet(int n) {
        parent.resize(n);
        size.resize(n, 1);

        for(int i = 0; i < n; i++)
            parent[i] = i;
    }

    int find(int node) {
        if(parent[node] == node)
            return node;

        return parent[node] = find(parent[node]);
    }

    bool unionBySize(int u, int v) {
        int ulp_u = find(u);
        int ulp_v = find(v);

        if(ulp_u == ulp_v)
            return false;

        if(size[ulp_u] < size[ulp_v]) {
            parent[ulp_u] = ulp_v;
            size[ulp_v] += size[ulp_u];
        }
        else {
            parent[ulp_v] = ulp_u;
            size[ulp_u] += size[ulp_v];
        }

        return true;
    }
};

class Solution {
public:
    vector<int> numOfIslands(
        int m, int n, vector<vector<int>>& positions
    ) {
        DisjointSet ds(m * n);

        vector<vector<int>> vis(m, vector<int>(n, 0));

        vector<int> ans;

        vector<int> dr = {-1, 0, 1, 0};
        vector<int> dc = {0, 1, 0, -1};

        int count = 0;

        for(auto it : positions) {
            int r = it[0];
            int c = it[1];

            // Already land
            if(vis[r][c]) {
                ans.push_back(count);
                continue;
            }

            // Convert water into land
            vis[r][c] = 1;
            count++;

            int node = r * n + c;

            // Check four directions
            for(int k = 0; k < 4; k++) {
                int nr = r + dr[k];
                int nc = c + dc[k];

                if(nr >= 0 && nr < m &&
                   nc >= 0 && nc < n &&
                   vis[nr][nc]) {

                    int adjNode = nr * n + nc;

                    if(ds.unionBySize(node, adjNode)) {
                        count--;
                    }
                }
            }

            ans.push_back(count);
        }

        return ans;
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna