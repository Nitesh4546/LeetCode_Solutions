class Solution {
    public int helper(String s, String t, int i,int j, int dp[][]){

        if(i < s.length() && j >= t.length()){
            return 1;
        }

        if(i >= s.length() && j < t.length()){
            return 0;
        }

        if(i >= s.length() && j >= t.length()){
            return 1;
        }

        if(dp[i][j] != -1){
            return dp[i][j];
        }

        int right = helper(s,t,i+1,j,dp);

        int left = 0;
        if(s.charAt(i) == t.charAt(j) ){
            left = helper(s,t,i+1,j+1, dp);
        }

        return dp[i][j] = left + right;
    }
    public int numDistinct(String s, String t) {
        int dp[][] = new int[s.length()+1][t.length()+1];
        for(int i=0; i < dp.length;i++){
            Arrays.fill(dp[i],-1);
        }
        int n = s.length();
        int total = helper(s,t,0,0,dp);

        return total;
    }
}