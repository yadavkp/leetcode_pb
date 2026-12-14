class Solution {

    int count_pyramid(vector<vector<int>>grid){

        int r  = grid.size(),c = grid[0].size();
        int res = 0;
        for(int i=1;i < r;i++){
            for(int j = 1;j < c-1;j++){

                if(grid[i][j] && grid[i-1][j]){
                    grid[i][j] = min(grid[i-1][j-1],grid[i-1][j+1]) + 1;
                    res += grid[i][j] - 1;
                }
            }
        }

        return res;
    }
public:
    int countPyramids(vector<vector<int>>& grid) {
        
        int res = count_pyramid(grid);

        reverse(grid.begin(),grid.end());

        res += count_pyramid(grid);

        return res;
    }
};