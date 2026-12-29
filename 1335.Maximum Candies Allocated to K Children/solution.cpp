class Solution {
public:
    bool helper(vector<int>& candies, long long curr, long long k) {
        long long need = 0;
        for(int i:candies) {
            need = need + i/curr;
            if(need >= k){
                return true;
            }
        }
        return need >= k;
    }
    int maximumCandies(vector<int>& candies, long long k) {
        long long sum = 0;
        int l = 1;
        int r = 0;
        int res = 0;
        for(int i:candies) {
            sum += i;
            if(i > r) {
                r = i;
            }
        }
        if (sum < k) {
            return 0;
        }

        while(l <= r) {
            int mid = l + (r - l) / 2;
            if(helper(candies, mid, k)) {
                res = mid;
                l = mid + 1;
            }else {
                r = mid - 1;
            }
        }
        return res;
    }
};