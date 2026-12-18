class Solution {
    private int dfs(int row, int col,int[][] grid, int[][] vis){
        int m = grid.length, n = grid[0].length;
        vis[row][col] = 1;
        int cnt = 1;
        int[] delRow = {-1, 0, 1, 0};
        int[] delCol = {0, -1, 0, 1};
        for(int i = 0; i < 4; i++){
            int nRow = row + delRow[i];
            int nCol = col + delCol[i];
            if(nRow >= 0 && nRow < m && nCol >= 0 && nCol < n && vis[nRow][nCol] == 0 && grid[nRow][nCol] == 1){
                cnt += dfs(nRow, nCol, grid, vis);
            }
        }
        return cnt;
    }
    public int maxAreaOfIsland(int[][] grid) {
    int m = grid.length, n = grid[0].length, cntMax = 0;
    int[][] vis = new int[m][n]; 
    for(int i = 0; i < m; i++){
        for(int j = 0; j < n; j++){
            if(grid[i][j] == 1 && vis[i][j] == 0){
                cntMax = Math.max(cntMax, dfs(i, j, grid, vis));
            }
        }
    }   
    return cntMax;
    }
}