class Solution {
    public int[] getConcatenation(int[] nums) {
        int n = nums.length;
        int m = 2*n;
        int [] res = new int[m];

        for(int i=0;i<m;i++){
            res[i] = nums[i%n];
        }
        
        return res;
    }
}