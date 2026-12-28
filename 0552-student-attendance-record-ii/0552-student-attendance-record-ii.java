class Solution {
    public int checkRecord(int n) {
   int[][] cur = new int[2][3];
   cur[0][0] = 1;
   int mod = 1000000007;
   for(int i = 0; i <= n; i++){
    int[][] nxt = new int[2][3];
    for(int A = 0; A < 2; A++)
    for(int L = 0; L < 3; L++){
        nxt[A][0] = (nxt[A][0] + cur[A][L]) % mod;
        if(A == 1) nxt[1][0] = (nxt[1][0] + cur[0][L]) % mod;
        if(L == 1 || L == 2) nxt [A][L] = (nxt[A][L] + cur[A][L - 1]) % mod;
    }
    cur = nxt;
   }   
   return cur[1][0];  
    }
}