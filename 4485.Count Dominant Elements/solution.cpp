class Solution {
public:
    int countDominantElements(vector<int>& nums) {
        int res = 0;
        int n = nums.size();
        if(n == 1) {
            return 1;
        }
        if(nums[0] >= nums[1]) {
            res++;
        }
        for(int i = 1; i < n - 1; i++) {
            if(nums[i] * 2 >= nums[i - 1] + nums[i + 1]) {
                res++;
            }
        }
        if(nums[n - 1] >= nums[n - 2]) {
            res++;
        }
        return res;
    }
};