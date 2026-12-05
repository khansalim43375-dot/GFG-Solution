class MyDSU {
    vector<int> parent, size;

public:
    MyDSU(int n) {
        parent.resize(n);
        size.resize(n, 1);

        for(int i = 0; i < n; i++)
            parent[i] = i;
    }

    int find(int node) {
        if(node == parent[node])
            return node;

        return parent[node] = find(parent[node]);
    }

    void unionSet(int u, int v) {
        int ulp_u = find(u);
        int ulp_v = find(v);

        if(ulp_u == ulp_v) return;

        parent[ulp_u] = ulp_v;
        size[ulp_v] += size[ulp_u];
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna