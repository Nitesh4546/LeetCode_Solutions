class Solution {
public:
    bool helper(vector<int>& nums, int mid, int n, int k) {
        int c = 0;
        for(int i = 0; i < mid; i++) {
            if(nums[i] == 1) {
                c++;
            }
        }
        if(mid - c <= k) {
            return true;
        }
        for(int i = mid; i < n; i++) {
            if(nums[i - mid] == 1) {
                c--;
            }
            if(nums[i] == 1) {
                c++;
            }
            if(mid - c <= k) {
                return true;
            }
        }
        return false;
    }
    int longestOnes(vector<int>& nums, int k) {
        /*
        [0,1,2,3,4,5,6,7,8,9,10]
        [1,1,1,0,0,0,1,1,1,1,0], k = 2
        */
        int n = nums.size();
        int l = 1;
        int r = n;
        int res = 0;
        while(l <= r) {
            int mid = l + (r - l) / 2;
            if(helper(nums, mid, n, k)) {
                res = mid;
                l = mid + 1;
            }else {
                r = mid - 1;
            }
        }
        return res;
    }
};  