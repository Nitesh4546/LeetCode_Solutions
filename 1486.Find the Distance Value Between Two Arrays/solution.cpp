class Solution {
public:
    int findTheDistanceValue(vector<int>& arr1, vector<int>& arr2, int d) {
        sort(arr2.begin(), arr2.end());
        int m = arr1.size();
        int n = arr2.size();
        int res = 0;
        for(int i: arr1) {
            int ind = lower_bound(arr2.begin(), arr2.end(), i - d) - arr2.begin();
            if(ind < n && arr2[ind] <= i + d) {
                continue;
            }else {
                res++;
            }
        }
        return res;
    }
};