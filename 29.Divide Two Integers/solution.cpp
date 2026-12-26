class Solution {
public:
    int divide(int a, int b) {
        if (a == INT_MIN && b == -1) {
            return INT_MAX;
        }
        if(a == INT_MIN && b == 1) {
            return INT_MIN;
        }

        bool flg = (a < 0) ^ (b < 0);
        a = (a > 0) ? -a : a;
        b = (b > 0) ? -b : b;
        int res = 0;
        while(a <= b) {
            int val = b;
            int q = 1;

            while(val >= (INT_MIN >> 1) && a <= (val + val)) {
                val <<= 1;
                q <<= 1;
            }
            a -= val;
            res -= q;
        }
        return (flg) ? res: -res;
    }
};