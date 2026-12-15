class Solution {
public:
    vector<int> findCoordinates(int sr, int sc, vector<vector<int>>& land,
                                vector<vector<int>>& vis) {
        int m = land.size(), n = land[0].size();
        queue<pair<int, int>> q;
        q.push({sr, sc});
        vis[sr][sc] = 1;
        int dr[] = {-1, 0, 1, 0};
        int dc[] = {0, 1, 0, -1};
        int maxRow = sr, minRow = sr;
        int maxCol = sc, minCol = sc;
        while (!q.empty()) {
            auto [r, c] = q.front();
            q.pop();
            minRow = min(minRow, r);
            maxRow = max(maxRow, r);
            minCol = min(minCol, c);
            maxCol = max(maxCol, c);
            for (int k = 0; k < 4; k++) {
                int nr = r + dr[k];
                int nc = c + dc[k];

                if (nr >= 0 && nr < m && nc >= 0 && nc < n && !vis[nr][nc] && land[nr][nc] == 1) {

                    vis[nr][nc] = 1;
                    q.push({nr, nc});
                }
            }
        }
        return {minRow, minCol, maxRow, maxCol};
    }

    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int m = land.size(), n = land[0].size();
        vector<vector<int>> vis(m, vector<int>(n));
        vector<vector<int>> res;
        for (int i=0; i<m; i++) {
            for (int j=0; j<n; j++) {
                if (!vis[i][j] && land[i][j]) {
                    res.push_back(findCoordinates(i, j, land, vis));
                }
            }
        }
        return res;
    }
};