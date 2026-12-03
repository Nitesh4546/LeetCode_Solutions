class Solution {
public:
    //caused mle
    // vector<int> rotateLay(vector<int>& arr, int k) {
    //     int n = arr.size();
    //     k %= n;
    //     if (k == 0) {
    //         return arr;
    //     }
    //     for (int z = 0; z < k; z++) {

    //         int temp = arr[0];
    //         for (int i = 1; i < n; i++) {
    //             arr[i - 1] = arr[i];
    //         }
    //         arr[n - 1] = temp;
    //     }
    //     return arr;
    // }
    void rotateLay(vector<int>& arr, int k) {
        int n = arr.size();
        k %= n;
        if (k == 0)
            return;
        rotate(arr.begin(), arr.begin() + k, arr.end());
    }
    vector<vector<int>> rotateGrid(vector<vector<int>>& grid, int k) {
        int n = grid.size();
        int m = grid[0].size();

        int sr = 0;
        int er = n - 1;
        int sc = 0;
        int ec = m - 1;

        while (sr < er && sc < ec) {
            vector<int> layer;

            // left -> right
            for (int j = sc; j < ec; ++j) {
                layer.push_back(grid[sr][j]);
            }

            // top -> bottom
            for (int i = sr; i < er; ++i) {
                layer.push_back(grid[i][ec]);
            }

            // right -> left
            for (int j = ec; j > sc; --j) {
                layer.push_back(grid[er][j]);
            }

            // bottom -> top
            for (int i = er; i > sr; --i) {
                layer.push_back(grid[i][sc]);
            }

            rotateLay(layer, k);

            int idx = 0;
            // placing the values to their right place after cycling
            // left -> right
            for (int j = sc; j < ec; ++j) {
                grid[sr][j] = layer[idx++];
            }
            // top -> bottom
            for (int i = sr; i < er; ++i) {
                grid[i][ec] = layer[idx++];
            }
            // right -> left
            for (int j = ec; j > sc; --j) {
                grid[er][j] = layer[idx++];
            }
            // bottom -> top
            for (int i = er; i > sr; --i) {
                grid[i][sc] = layer[idx++];
            }

            sr++;
            er--;
            sc++;
            ec--;
        }
        // MLE
        //  while(curr<=total) {
        //      vector<int> temp;
        //      //right
        //      for(int i=sc; curr<=total && i<ec; i++) {
        //          temp.push_back(grid[sr][i]);
        //          curr++;
        //      }
        //      sr++;

        //     //down
        //     for(int i=sr; i<er && curr<=total; i++) {
        //         temp.push_back(grid[i][ec]);
        //         curr++;
        //     }
        //     ec--;

        //     //left
        //     for(int i=ec; i>=sc && curr<=total; i--) {
        //         temp.push_back(grid[er][i]);
        //         curr++;
        //     }
        //     er--;

        //     //up
        //     for(int i=er; i>=sr && curr<=total; i--) {
        //         temp.push_back(grid[i][sc]);
        //         curr++;
        //     }
        //     sr++;
        //     layers.push_back(temp);
        //     temp.clear();
        // }
        // int z = layers.size();
        // for(int i=0;i<z;i++) {
        //     layers[i] = rotate(layers[i],k);
        // }

        // sc = 0;
        // ec = m-1;
        // sr = 0;
        // er = n-1;
        // for (int i=0;i<z;i++) {
        //     int c = 0;

        //     for(int i=sc;i<ec;i++,c++){
        //         grid[sr][i] = layers[i][c];
        //     }
        //     sr++;

        //     for(int i=sr;i<er;i++,c++){
        //         grid[ec][i] = layers[i][c];
        //     }
        //     ec++;

        //     for(int i=ec;i>=sc;i--,c++){
        //         grid[er][i] = layers[i][c];
        //     }
        //     er--;

        //     for(int i=er;i>=sr;i--,c++){
        //         grid[sc][i] = layers[i][c];
        //     }
        // }
        return grid;
    }
};