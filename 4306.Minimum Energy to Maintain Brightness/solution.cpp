class Solution {
public:
    long long minEnergy(int n, int brightness, vector<vector<int>>& intervals) {
        int z = intervals.size();
        sort(intervals.begin(), intervals.end());

        long long tot = 0;
        int curr_st = intervals[0][0];
        int curr_en = intervals[0][1];

        for(int i = 1; i < z; i++) {
            if(intervals[i][0] <= curr_en) {
                curr_en = max(curr_en, intervals[i][1]);
            } else {
                tot += (curr_en - curr_st + 1);
                curr_st = intervals[i][0];
                curr_en = intervals[i][1];
            }
        }
        tot += (curr_en - curr_st + 1);

        int bub = (brightness + 2) / 3;

        return tot * bub;
    }
};