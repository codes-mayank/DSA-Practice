class Solution {
public:
    void dfs(int i, vector<vector<int>>& adj, vector<int>& vis,
             vector<int>& res) {
        vis[i] = 1;
        res.push_back(i);
        for (int it : adj[i]) {
            if (!vis[it]) {
                dfs(it, adj, vis, res);
            }
        }
    }

    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();
        string ans = s;
        vector<vector<int>> adj(n);
        for (auto i : pairs) {
            adj[i[0]].push_back(i[1]);
            adj[i[1]].push_back(i[0]);
        }
        vector<int> vis(n);
        for (int i = 0; i < n; i++) {
            if (!vis[i]) {
                vector<int> temp;
                dfs(i, adj, vis, temp);
                string part = "";
                for (int x : temp)
                    part += s[x];
                sort(part.begin(), part.end());
                sort(temp.begin(), temp.end());
                for (int j = 0; j < temp.size(); j++) {
                    ans[temp[j]] = part[j];
                }
            }
        }
        return ans;
    }
};