class Solution {
public:
    int n , m;
     void check(vector<vector<char>> &grid , int i , int j){
        if( i < 0 || i >= n || j <  0 || j >= m) return;

        if(grid[i][j] != 'O') return;
        grid[i][j] = 'y';

        check(grid , i-1, j);
        check(grid, i+1 , j);
        check(grid , i , j-1);
        check(grid, i, j+1);
    }
    void solve(vector<vector<char>>& board) {
        n = board.size();
        m = board[0].size();

        for(int i = 0;i<m; i++){
            check(board , 0 , i);
        }
        for(int i = 0;i < n; i++){
            check(board , i , 0);
        }

        for(int i = 0;i<m; i++){
            check(board , n-1, i);
        }
        for(int i = 0;i<n ; i++){
            check(board , i , m-1);
        }

        for(int i = 0;i<n; i++){
            for(int j = 0;j <m ; j++){
                if(board[i][j] == 'O') board[i][j] = 'X';
                
                if(board[i][j] == 'y') board[i][j] = 'O';
            }
        }

    }
};