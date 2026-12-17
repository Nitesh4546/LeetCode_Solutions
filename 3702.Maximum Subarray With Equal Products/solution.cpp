class Solution {
public:
    int maxLength(vector<int>& nums) {
        int best = 2, left = 0, product = 1;
        int n = nums.size();
        for (int right = 0; right < n; ++right) {
            int x = nums[right];
            while (gcd(product, x) > 1)
                product /= nums[left++];
            product *= x;
            best = max(best, right - left + 1);
        }
        return best;
    }
};