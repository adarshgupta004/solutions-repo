class Solution {
    public int[][] updateMatrix(int[][] mat) {
     int m = mat.length, n = mat[0].length;
     Queue<int[]> q = new ArrayDeque<>();
     int[][]  res = new int[m][n];

     for(int i = 0; i < m; i++){
      for(int j = 0; j < n; j++){
        if(mat[i][j] == 0){
            q.add(new int[]{i, j});
            res[i][j] = 0;
        }else{
            res[i][j] = -1;
        }
      }  
     }   
     int[] delRow = {-1, 0, 1, 0};
     int[] delCol = {0, -1, 0, 1};

     while(!q.isEmpty()){
        int[] cur = q.poll();
        int row = cur[0], col = cur[1];
        for(int i = 0; i < 4; i++){
          int nRow = row + delRow[i];
          int nCol = col + delCol[i];

          if(nRow >= 0 && nRow < m && nCol >= 0 && nCol < n && res[nRow][nCol] == -1){
            res[nRow][nCol] = res[row][col] + 1;
            q.add(new int[]{nRow, nCol});
          }  
        }
     }
     return res;
    }
}