class Solution {
public:
    unordered_map<int, vector<int>> adj;
    vector<int> path;
    void dfs(int node) {
        while (!adj[node].empty()) {
            int next = adj[node].back();
            adj[node].pop_back();
            dfs(next);
        }
        path.push_back(node);
    }

    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        unordered_map<int, int> outdegree, indegree;
        for (auto it: pairs) {
            adj[it[0]].push_back(it[1]);
            outdegree[it[0]]++;
            indegree[it[1]]++;
        }
        int start = pairs[0][0];
        for (auto& [node, degree] : outdegree) {
            if (outdegree[node] == indegree[node] + 1) {
                start = node;
                break;
            }
        }
        dfs(start);
        reverse(path.begin(), path.end());
        vector<vector<int>> ans;
        for (int i=0; i<path.size()-1; i++) {
            ans.push_back({path[i], path[i+1]});
        }
        return ans;
    }
};