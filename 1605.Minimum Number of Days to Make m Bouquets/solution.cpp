class Solution {
public:
    bool helper(vector<int>& bloomDay, int m, int k, int days) {
        int af = 0;
        int boq = 0;
        int n = bloomDay.size();
        for(int i = 0; i < n; i++) {
            if(bloomDay[i] <= days) {
                af++;
            }else{
                af = 0;
            }
            if(af == k) {
                boq++;
                af = 0;
            }
        }
        return boq >= m;
    }
    int minDays(vector<int>& bloomDay, int m, int k) {
        int l = 0;
        int r = 0;

        for(int i:bloomDay) {
            if(r < i) {
                r = i;
            }
            if(l > i) {
                l = i;
            }
        }
        int res = -1;
        while(l <= r) {
            int mid = l + (r - l) / 2;
            if(helper(bloomDay, m, k, mid)) {
                res = mid;
                r = mid - 1;
            }else {
                l = mid + 1;
            }
        }
        return res;
    }
};