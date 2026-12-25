class Solution {
public:
    long long maxWeight(vector<int>& arr) {
        sort(arr.begin(), arr.end());
        int n = arr.size();
        int days = n / 4;
        int even = days / 2;
        int odd = (days + 1) / 2;
        int l = 0;
        int r = n - 1;
        long long res = 0;
        while(odd--) {
            l += 2;
            res += arr[r];
            r--;
        }
        while(even--) {
            r--;
            res += arr[r];
            r--;
        }
        return res;
    }
};