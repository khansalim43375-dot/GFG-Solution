
class Solution {
public:
    string findOrder(vector<string>& words) {

        unordered_map<char, unordered_set<char>> adj;
        unordered_map<char, int> indegree;

        // Include every distinct character
        for (string& word : words) {
            for (char ch : word) {
                indegree[ch] = 0;
            }
        }

        int n = words.size();

        // Build graph
        for (int i = 1; i < n; i++) {

            string& a = words[i - 1];
            string& b = words[i];

            int j = 0;

            while (j < a.size() && j < b.size() &&
                   a[j] == b[j]) {
                j++;
            }

            // Invalid prefix case
            if (j == b.size() && a.size() > b.size()) {
                return "";
            }

            // First differing character
            if (j < a.size() && j < b.size()) {

                char u = a[j];
                char v = b[j];

                // Avoid duplicate edges
                if (adj[u].insert(v).second) {
                    indegree[v]++;
                }
            }
        }

        // Kahn's Algorithm
        queue<char> q;

        for (auto& it : indegree) {
            if (it.second == 0) {
                q.push(it.first);
            }
        }

        string ans;

        while (!q.empty()) {

            char node = q.front();
            q.pop();

            ans += node;

            for (char neigh : adj[node]) {

                indegree[neigh]--;

                if (indegree[neigh] == 0) {
                    q.push(neigh);
                }
            }
        }

        if (ans.size() != indegree.size()) {
            return "";
        }

        return ans;
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna