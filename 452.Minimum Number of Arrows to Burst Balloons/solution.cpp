class Solution {
public:
    int findMinArrowShots(vector<vector<int>>& points) {
        sort(points.begin(), points.end(), [&](vector<int> &a, vector<int> &b){
            return a[1]<b[1];
        });

        int arr = 1;
        int curr = points[0][1];
        int n = points.size();
        for(int i=1;i<n;i++) {
            if(points[i][0]>curr) {
                arr++;
                curr = points[i][1];
            }
        }
        return arr;
    }
};