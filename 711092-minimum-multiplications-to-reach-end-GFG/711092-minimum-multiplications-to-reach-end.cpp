
class Solution {
public:
    int minSteps(vector<int>& arr, int start, int end) {

        queue<pair<int,int>> q;

        vector<int> vis(1000, 0);

        q.push({start, 0});
        vis[start] = 1;

        while(!q.empty()) {

            auto [result, steps] = q.front();
            q.pop();

            if(result == end) return steps;

            for(int i = 0; i < arr.size(); i++) {

                int mul = (result * arr[i]) % 1000;

                if(!vis[mul]) {

                    vis[mul] = 1;
                    q.push({mul, steps + 1});

                }
            }
        }

        return -1;
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna