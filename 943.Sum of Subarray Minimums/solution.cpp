class Solution {
public:
    int sumSubarrayMins(vector<int>& arr) {
        int n = arr.size();
        int sum = 0;
        int mod = 1e9 + 7;
        vector<int> nxt(n, n);
        vector<int> prv(n, -1);
        stack<int> st;

        // next smaller
        for(int i = n - 1; i >= 0; i--) {
            while(!st.empty() && arr[st.top()] >= arr[i]) {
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

        // previouse smaller
        for(int i = 0; i < n; i++) {
            while(!st.empty() && arr[st.top()] > arr[i]) {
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
            int l1 = i - prv[i];
            int l2 = nxt[i] - i;
            int cont = (((1LL * arr[i] * l1) % mod) * l2) % mod;
            sum = (sum + cont) % mod;
        }
        return sum % mod;
    }
};