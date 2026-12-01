class Solution {
public:
    int shortestPath(vector<vector<int>>& grid, vector<int>& src, vector<int>& dest) {
        if (grid.empty() || grid[0].empty()) return -1;

        int n = grid.size(), m = grid[0].size();
        int sr = src[0], sc = src[1], dr = dest[0], dc = dest[1];

        auto inBounds = [&](int r, int c) {
            return r >= 0 && r < n && c >= 0 && c < m;
        };

        if (!inBounds(sr, sc) || !inBounds(dr, dc)) return -1;
        if (grid[sr][sc] == 0 || grid[dr][dc] == 0) return -1;
        if (sr == dr && sc == dc) return 0;

        const int dRow[4] = {-1, 0, 0, 1};
        const int dCol[4] = { 0,-1, 1, 0};

        vector<vector<bool>> visited(n, vector<bool>(m, false));
        queue<pair<int,int>> q;

        q.push({sr, sc});
        visited[sr][sc] = true;

        int dist = 0;
        while (!q.empty()) {
            int sz = q.size();
            dist++;
            while (sz--) {
                auto [r, c] = q.front();
                q.pop();

                for (int k = 0; k < 4; k++) {
                    int nr = r + dRow[k];
                    int nc = c + dCol[k];

                    if (inBounds(nr, nc) && grid[nr][nc] == 1 && !visited[nr][nc]) {
                        if (nr == dr && nc == dc) return dist;
                        visited[nr][nc] = true;
                        q.push({nr, nc});
                    }
                }
            }
        }

        return -1;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna