class Solution {
    public int[][] floodFill(int[][] image, int sr, int sc, int color) {
    int baseColor = image[sr][sc];
    if(baseColor == color) return image;

    image[sr][sc] = color;
    Queue<int[]> q = new ArrayDeque<>();
    q.offer(new int[]{sr, sc});

    while(!q.isEmpty()){
        int[] curr = q.poll();
        int r = curr[0], c = curr[1];

        if(r - 1 >= 0 && image[r - 1][c] == baseColor){
            image[r - 1][c] = color;
            q.offer(new int[]{r - 1, c});
        }

        if(r + 1 < image.length && image[r + 1][c] == baseColor){
            image[r + 1][c] = color;
            q.offer(new int[]{r + 1, c});
        }
        if(c - 1 >= 0 && image[r][c - 1] == baseColor){
            image[r][c - 1] = color;
            q.offer(new int[]{r, c - 1});
        }
        if(c + 1 < image[0].length && image[r][c + 1] == baseColor){
            image[r][c + 1] = color;
            q.offer(new int[]{r, c + 1});
        }
    }    
    return image;
    }
}