class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        int n = nums2.size();
        vector<int> temp(n, -1);
        stack<int> st;
        for(int i = n - 1; i >= 0; i--) {
            while(!st.empty() && st.top() < nums2[i]) {
                st.pop();
            }
            if(!st.empty()) {
                temp[i] = st.top();
            }
            st.push(nums2[i]);
        }
        unordered_map<int, int> rec;
        for(int i = 0; i < n; i++) {
            rec[nums2[i]] = i;
        }
        vector<int> res;
        for(int i: nums1) {
            res.push_back(temp[rec[i]]);
        }
        return res;
    }
};