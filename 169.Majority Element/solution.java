class Solution {
    public int majorityElement(int[] nums) {
        Arrays.sort(nums);
        int n = nums.length;
        // int res = 0;
        // int c = 0;
        // if(n==1){
        //     return nums[0];
        // }
        // for(int i=1;i<n;i++){
        //     if(nums[i-1]==nums[i]){
        //         c++;
        //     }
        //     if(c>=(n/2)){
        //         res = nums[i];
        //     }
        // }
        // return res;
        return nums[n/2];
    }
}