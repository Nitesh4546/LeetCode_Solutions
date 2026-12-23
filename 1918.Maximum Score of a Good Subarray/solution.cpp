class Solution {
public:
    int maximumScore(vector<int>& nums, int k) {
        int n = nums.size();
        int res = 0;
        stack<int> st;
        vector<int> nxt(n, n);
        vector<int> prv(n, -1);

        for(int i = n - 1; i >= 0; i--) {
            while(!st.empty() && nums[st.top()] >= nums[i]) {
                st.pop();
            }
            if(!st.empty()) {
                nxt[i] = st.top();
            }
            st.push(i);
        }
        while(!st.empty()) {
            st.pop();
        }

        for(int i = 0; i < n; i++) {
            while(!st.empty() && nums[st.top()] >= nums[i]) {
                st.pop();
            }
            if(!st.empty()) {
                prv[i] = st.top();
            }
            st.push(i);
        }
        while(!st.empty()) {
            st.pop();
        }


        for(int i = 0; i < n; i++) {
            if(prv[i] < k && k < nxt[i]) {
                int wid = nxt[i] - prv[i] - 1;
                res = max(res, nums[i] * wid);
            }
        }


        return res;
    }
};