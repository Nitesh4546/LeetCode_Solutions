class Solution {
    public int helper(int[] nums, int[] memo){
        int max = 0;
        for(int i=1;i<nums.length;i++){
            int j=0;
            while(j<i){
                if(nums[i]>nums[j]){
                    memo[i] = Math.max(memo[i],memo[j]+1);
                }
                j++;
            }
            max = Math.max(max,memo[i]);
        }
        // return memo[nums.length-1];
        return  max;
    }
    public int lengthOfLIS(int[] nums) {
        int memo[] = new int[nums.length];
        if(nums.length==1) return 1;
        Arrays.fill(memo,1);
        return helper(nums,memo);
    }
}