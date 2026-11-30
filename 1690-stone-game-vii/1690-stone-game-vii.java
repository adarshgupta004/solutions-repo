class Solution {
    public int stoneGameVII(int[] stones) {
     int n = stones.length;
     int[] prefSum = new int[n + 1];
     for(int i = 1; i <= n; i++){
        prefSum[i] = prefSum[i-1]+stones[i-1];
     }   
     int [][] dp = new int[n+2][n+1];
     for(int i = n; i > 0; i--){
        for(int j = i + 1; j <= n; j++){
            int left = prefSum[j]-prefSum[i] - dp[i+1][j];
            int right = prefSum[j-1]-prefSum[i-1] - dp[i][j - 1];
            dp[i][j] = Math.max(left, right);
        }
     }
     return dp[1][n];
    }
}