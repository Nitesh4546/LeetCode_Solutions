class Solution {
public:
    int countDays(int days, vector<vector<int>>& meetings) {
        sort(meetings.begin(), meetings.end(), [&](vector<int>&a, vector<int>&b){
            return a[0]<b[0];
        });

        int n = meetings.size();
        vector<vector<int>> merge;
        merge.push_back(meetings[0]);

        for(int i=1;i<n;i++) {
            if(merge[merge.size()-1][1]>=meetings[i][0]) {
                merge[merge.size()-1][1] = max(merge[merge.size()-1][1], meetings[i][1]);
            }else {
                merge.push_back(meetings[i]);
            }
        }
        int used = 0;
        for(int i = 0; i < merge.size(); i++) {
            used += (merge[i][1] - merge[i][0] + 1);
        }
        return days-used;
    }
};