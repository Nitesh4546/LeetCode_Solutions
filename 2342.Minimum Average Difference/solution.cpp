class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        vector<long long> pre(n, 0);
        vector<long long> suf(n, 0);

        // pre
        pre[0] = nums[0];
        for(int i = 1; i < n; i++) {
            pre[i] = pre[i - 1] + nums[i];
        }
        // suf
        suf[n - 1] = nums[n - 1];
        for(int i = n - 2; i >= 0; i--) {
            suf[i] = suf[i + 1] + nums[i];
        }

        long long diff = LLONG_MAX;
        int ind = -1;
        // avg 
        for(int i = 0; i < n; i++) {
            int pavg = (pre[i]) / (i + 1);
            int savg = (i == n - 1) ? 0 : (suf[i + 1]) / (n - i - 1);
            int s = abs(pavg - savg);
            if(s < diff) {
                diff = s;
                ind = i;
            }
        }
        return ind;

    }
};