class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        priority_queue<int> pq;
        int n = nums.size();

        for(int i = 0; i < n; i++) {
            pq.push(nums[i]);
        }

        while(true) {
            k--;
            if(k == 0) {
                return pq.top();
            }
            pq.pop();
        }
        return -1;
    }
};