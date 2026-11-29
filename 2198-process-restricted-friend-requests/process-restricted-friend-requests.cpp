class Solution {
public:
    vector<bool> friendRequests(int n, vector<vector<int>>& res, vector<vector<int>>& req) {
        vector<int> parent(n), rank(n);
        for (int i=0; i<n; i++) parent[i] = i;
        auto find = [&](int x) {
            while (parent[x] != x) {
                parent[x] = parent[parent[x]];
                x = parent[x];
            }
            return x;
        };
        auto unionn = [&](int a, int b) {
            a = find(a), b = find(b);
            if (a == b) return;
            if (rank[a] < rank[b]) swap(a, b);
            parent[b] = a;
            if (rank[a] == rank[b]) rank[a]++;
        };
        vector<bool> ans;
        for (auto it: req) {
            int u = it[0], v = it[1];
            int pu = find(u), pv = find(v);
            if (pu == pv) {
                ans.push_back(true);
                continue;
            }
            bool ok = true;
            for (auto r : res) {
                int x = find(r[0]), y = find(r[1]);
                if ((x == pu && y == pv) || (x == pv && y == pu)) {
                    ok = false;
                    break;
                }
            }
            if (ok) {
                unionn(u, v);
                ans.push_back(true);
            }
            else {
                ans.push_back(false);
            }
        }
        return ans;
    }
};