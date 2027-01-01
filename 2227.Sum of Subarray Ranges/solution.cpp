class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        stack<int> st;
        int n = nums.size();
        vector<int> nxtS(n, n);
        vector<int> nxtG(n, n);
        vector<int> prvS(n, -1);
        vector<int> prvG(n, -1);

        // next smaller
        for(int i = n - 1; i >= 0; i--) {
            while(!st.empty() && nums[st.top()] > nums[i]) {
                st.pop();
            }
            if(!st.empty()) {
                nxtS[i] = st.top();
            }
            st.push(i);
        }
        while(!st.empty()) st.pop();

        // next greater
        for(int i = n - 1; i >= 0; i--) {
            while(!st.empty() && nums[st.top()] < nums[i]) {
                st.pop();
            }
            if(!st.empty()) {
                nxtG[i] = st.top();
            }
            st.push(i); // <-- Added
        }
        while(!st.empty()) st.pop();

        // prev smaller 
        for(int i = 0; i < n; i++) {
            while(!st.empty() && nums[st.top()] >= nums[i]) {
                st.pop();
            }
            if(!st.empty()) {
                prvS[i] = st.top();
            }
            st.push(i); // <-- Added
        }
        while(!st.empty()) st.pop();

        // prev greater
        for(int i = 0; i < n; i++) {
            while(!st.empty() && nums[st.top()] <= nums[i]) {
                st.pop();
            }
            if(!st.empty()) {      // <-- Added
                prvG[i] = st.top();
            }
            st.push(i);            // <-- Added
        }

        long long t_max = 0ll;
        long long t_min = 0ll;

        for(int i = 0; i < n; i++) {
            long long l_min = i - prvS[i];
            long long r_min = nxtS[i] - i;
            t_min += (long long)nums[i] * l_min * r_min;

            long long l_max = i - prvG[i];
            long long r_max = nxtG[i] - i;
            t_max += (long long)nums[i] * l_max * r_max;
        }
        return t_max - t_min;
    }
};
