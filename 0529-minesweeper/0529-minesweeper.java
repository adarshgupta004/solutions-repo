class Solution {
    private void dfs(char[][] board, int row, int col){
        int m = board.length, n = board[0].length;
        int cnt = 0;

        for(int dr = -1; dr <= 1; dr++){
            for(int dc = -1; dc <= 1; dc++){
                if(dr == 0 && dc == 0) continue;
                int nr = row + dr, nc = col + dc;
                if(nr >= 0 && nr < m && nc >= 0 && nc < n &&
                (board[nr][nc] == 'M' || board[nr][nc] == 'X'))
                cnt++;
            }
        }
        if(cnt > 0){
            board[row][col] = (char)(cnt + '0');
            return;
        }
        board[row][col] = 'B';
        for(int dr = -1; dr <= 1; dr++){
            for(int dc = -1; dc <= 1; dc++){
                if(dr == 0 && dc == 0) continue;
                int nr = row + dr, nc = col + dc;
                if(nr >= 0 && nr < m && nc >= 0 && nc < n &&
                board[nr][nc] == 'E')
                dfs(board, nr, nc);
            }
        }
        }
    public char[][] updateBoard(char[][] board, int[] click) {
     int row = click[0], col = click[1];
     if(board[row][col] == 'M') board[row][col] = 'X';
     else dfs(board, row, col);
     return board;   
    }
}