class Solution {
public:
    int singleNumber(vector<int>& nums) {
        unordered_map<int, int> rec;
        int n = nums.size();

        for(int i = 0; i < n; i++) {
            if(rec.find(nums[i]) != rec.end()) {
                rec[nums[i]]++;
            }else {
                rec[nums[i]] = 1;
            }
        }

        for(const auto& [key, value]: rec) {
            if(value == 1) {
                return key;
            }
        }
        return -1;
    }
};