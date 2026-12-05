class Solution {
    // int memo[][][] = new int[100001][2][3];
    // public int helper(int i, int j, int k,int[] prices){
    //     if(i==0 || j==0) return 0;
    //     if(prices[i])
    // }
    public int maxProfit(int[] prices) {
        int n = prices.length;
        int dp[][][] = new int[n][2][3];
        for(int k=0;k<=2;k++){
            dp[0][0][k] = 0;
            dp[0][1][k] = -prices[0];
        }
        // j=0 -> resting 
        // j=1 -> buying         
        for(int i=1;i<n;i++){
            for(int k=1;k<=2;k++){
                dp[i][0][k] = Math.max(dp[i-1][0][k],dp[i-1][1][k] + prices[i]);
                dp[i][1][k] = Math.max(dp[i-1][1][k],dp[i-1][0][k-1] - prices[i]);
            }
        }
        return dp[n-1][0][2];
    }
}