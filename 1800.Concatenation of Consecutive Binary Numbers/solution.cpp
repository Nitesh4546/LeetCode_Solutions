class Solution {
public:
    int concatenatedBinary(int n) {
        long long MOD = 1000000007;
        long long num = 0;
        int k = 0;
        for(int i = 1; i <= n; i++) {
            if ((i & (i - 1)) == 0) {
                k++;
            }
            num = ((num << k) | i) % MOD;
        }
        return num % MOD;
    }
};