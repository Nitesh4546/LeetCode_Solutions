class Solution {
public:
    void helper(int r, int c, int n, int m, vector<vector<int>>& land, vector<vector<bool>>& vis, int& maxR, int& maxC) {
        if(r >= n || c >= m || c < 0 || r < 0 || land[r][c] == 0 || vis[r][c]) { // base case
            return;
        }
        vis[r][c] = true;
        maxR = max(maxR, r);
        maxC = max(maxC, c);
        // right
        helper(r , c + 1, n, m, land, vis, maxR, maxC);
        // down
        helper(r + 1, c , n, m, land, vis, maxR, maxC);
    }
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int n = land.size();
        int m = land[0].size();
        
        vector<vector<int>> res;
        vector<vector<bool>> vis(n, vector<bool>(m, false));
        
        for(int i = 0; i < n; i++) {
            for(int j = 0; j < m; j++) {
                if(land[i][j] && !vis[i][j]) {
                    int maxR = i;
                    int maxC = j;
                    helper(i, j, n, m, land, vis, maxR, maxC);
                    res.push_back({i, j, maxR, maxC}); // top left, bottom right
                }
            }
        }
        return res;
    }
};