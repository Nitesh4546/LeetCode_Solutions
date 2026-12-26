class Solution {
public:
    int sumOfPrimesInRange(int n) {
        int st = n;
        int end = 0;

        while (n > 0) {
            end = end * 10 + n % 10;
            n /= 10;
        }

        int low = min(st, end);
        int hih = max(st, end);

        vector<bool> isPrime(hih + 2, true);
        isPrime[0] = false;
        isPrime[1] = false;

        for (int i = 2; i * i <= hih; ++i) {
            if (isPrime[i]) {
                for (int j = i * i; j <= hih; j += i) {
                    isPrime[j] = false;
                }
            }
        }

        int res = 0;
        for (int i = low; i <= hih; i++) {
            if (isPrime[i]) {
                res += i;
            }
        }
        return res;
    }
};
