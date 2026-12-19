class Solution {
public:
    int minMoves(vector<int>& nums) {
        int min = INT_MAX;
        int n = nums.size();
        for(int i : nums){
            if(i < min){
                min = i;
            }
        }
        int res = 0;
        for(int i = 0;i < n; i++){
            res += nums[i] - min;
        }
        return res;
    }
};