class Solution {
public:

    void dfs(vector<vector<int>>& image, int sr, int sc,
             int oldColor, int newColor) {

        int n = image.size();
        int m = image[0].size();

        // Boundary condition
        if(sr < 0 || sc < 0 || sr >= n || sc >= m)
            return;

        if(image[sr][sc] != oldColor)
            return;

      
        image[sr][sc] = newColor;

       
        dfs(image, sr-1, sc, oldColor, newColor); // Up
        dfs(image, sr+1, sc, oldColor, newColor); // Down
        dfs(image, sr, sc-1, oldColor, newColor); // Left
        dfs(image, sr, sc+1, oldColor, newColor); // Right
    }

    vector<vector<int>> floodFill(vector<vector<int>>& image,
                                  int sr, int sc, int color) {

        int oldColor = image[sr][sc];

        if(oldColor == color)
            return image;

        dfs(image, sr, sc, oldColor, color);

        return image;
    }
};