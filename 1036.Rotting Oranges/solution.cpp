class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int fresh = 0;
        int oranges_after = 0;

        int n = grid.size();
        int m = grid[0].size();
        int time = 0;
        queue<vector<int>> q;


        for(int i = 0; i < n; i++) {
            for(int j = 0; j < m; j++) {
                if(grid[i][j] == 2) {
                    q.push({i, j}); // the rotting src
                }
                if(grid[i][j] == 1) {
                    fresh++;
                }
            }
        }
        // pre-exit
        if (fresh == 0) return 0;
        
        int dR[] = {-1, +1, 0, 0};
        int dC[] = {0, 0, +1, -1};

        while(!q.empty() && fresh > 0) {
            int sz = q.size();
            time++;
            for(int i = 0; i < sz; i++) {
                int r = q.front()[0], c = q.front()[1]; 
                q.pop();
                // going 4-dir
                for(int k = 0; k < 4; k++) {
                    int dr = r + dR[k];
                    int dc = c + dC[k];
                    if(dr >= 0 && dc >= 0 && dr < n && dc < m && grid[dr][dc] == 1) {
                        fresh--;
                        grid[dr][dc] = 2; // rot the orange
                        q.push({dr, dc});
                    }
                }
            }
        }
        return (fresh == 0) ? time : -1;
    }
};