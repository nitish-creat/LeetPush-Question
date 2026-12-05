class Solution {
public:
    int n,m;

    void check(vector<vector<int>> &grid , int i, int j){
        if(i >= n || i < 0 || j < 0 || j >= m) return;

        if(grid[i][j] == 0) return;
        grid[i][j] = 0;

        check(grid ,i-1, j);
        check(grid, i+1, j);
        check(grid ,i ,j-1);
        check(grid , i, j+1);
    }
    int numEnclaves(vector<vector<int>>& grid) {
        n = grid.size();
        m = grid[0].size();
        
        for(int i = 0;i<m; i++){
            if(grid[0][i] == 1){
                check(grid , 0 , i);
            }
        }
        
        for(int i = 0;i<n; i++){
            if(grid[i][0] == 1){
                check(grid , i , 0);
            }
        }

        for(int i = 0;i<m; i++){
            if(grid[n-1][i] == 1){
                check(grid , n-1 , i);
            }
        }
        
        for(int i = 0;i<n; i++){
            if(grid[i][m-1] == 1){
                check(grid , i , m-1);
            }
        }
        
        int count = 0;
        for(int i = 0;i<n; i++){
            for(int j = 0;j<m; j++){
                if(grid[i][j] == 1) count++;
            }
        }

        return count;
    }

};