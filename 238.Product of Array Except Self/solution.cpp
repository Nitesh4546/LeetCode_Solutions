class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        // long prod = 1;
        // int count = 0;
        // int ind = 0;
        // int n = nums.size();
        // for (int i = 0; i < n; i++) {
        //     prod *= nums[i];
        //     if (nums[i] == 0) {
        //         count++;
        //         ind = i;
        //     }
        // }
        // vector<int> res(n, 0);
        // if (count == 1) {
        //     long pb = 1;
        //     for (int i = 0; i < ind; i++) {
        //         pb *= nums[i];
        //     }
        //     long pf = 1;
        //     for (int i = ind + 1; i < n; i++) {
        //         pf *= nums[i];
        //     }
        //     res[ind] = (pb * pf);
        // } else if (count > 1) {
        //     return res;
        // } else {
        //     for (int i = 0; i < n; i++) {
        //         if (nums[i] != 0) {
        //             res[i] = (prod / nums[i]);
        //         } else {
        //             res[i] = 0;
        //         }
        //     }
        // }
        // return res;

        int n = nums.size();
        long prefix = 1;
        long suffix = 1;
        vector<int>pre(n,0);
        vector<int>suf(n,0);
        vector<int>res(n,0);

        for(int i=0;i<n;i++){
            pre[i] = prefix;
            prefix*=nums[i];
        }
        for(int i=n-1;i>=0;i--){
            suf[i] = suffix;
            suffix*=nums[i];
        }

        for(int i=0;i<n;i++){
            res[i] = pre[i]*suf[i];
        }
        return res;
         
        
    }
};