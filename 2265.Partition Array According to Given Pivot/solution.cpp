class Solution {
public:
    vector<int> pivotArray(vector<int>& nums, int pivot) {
        int n = nums.size();
        vector<int> res(n, 0);
        int v = 0;
        for(int i = 0; i < n; i++) {
            if(nums[i] < pivot) {
                res[v++] = nums[i];
            }
        }
        for(int i = 0; i < n; i++) {
            if(nums[i] == pivot) {
                res[v++] = nums[i];
            }
        }
        for(int i = 0; i < n; i++) {
            if(nums[i] > pivot) {
                res[v++] = nums[i];
            }
        }
        return res;
    }
};