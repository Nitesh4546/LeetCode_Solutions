class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size();
        int m = t.size();
        
        if(n > m) return false;

        vector<int> left(n, -1);
        int l = 0;
        for(int i = 0; i < n; i++) {
            while(l < m && t[l] != s[i]) {
                l++;
            }
            if(l < m) {
                left[i] = l;
                l++;
            }else {
                break;
            }
        }
        if(left[n - 1] != -1) return true;

        vector<int> right(n, -1);
        int r = m - 1;
        for(int i = n - 1; i >= 0; i--) {
            while(r >= 0 && t[r] != s[i]) {
                r--;
            }
            if(r >= 0) {
                right[i] = r;
                r--;
            }else{
                break;
            }
        }

        for(int i = 0; i < n; i++) {
            int lef = (i > 0) ? left[i - 1] : -1;
            int rig = (i < n - 1) ? right[i + 1] : m;

            if((i == 0 || lef != -1) && (i == n - 1 || rig != -1)) {
                if(rig - lef > 1) {
                    return true;
                }
            }
        }
        return false;
    }
};