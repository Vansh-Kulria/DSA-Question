class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        vector<vector<int>> ans;
        int row = land.size();
        int col = land[0].size();
        

        for(int i = 0; i < row; i++){
            for(int j = 0; j < col; j++){
                
                if(land[i][j] == 1) {
                    int r = i;
                    int c = j;

                    while(r<row && land[r][j] == 1) r++;
                    while(c<col && land[i][c] == 1) c++;

                    ans.push_back({i, j, r-1, c-1});

                    for(int x = i; x < r; x++) {
                        for(int y = j; y < c; y++) {
                            land[x][y] = 0;
                        }
                    }
                }
            }
        }
        return ans;
    }
};