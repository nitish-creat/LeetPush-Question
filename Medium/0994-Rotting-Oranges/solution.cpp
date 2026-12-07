class Solution {
public:
    vector<vector<int>> dir = {{-1,0} ,{0,1},{0,-1},{1, 0}};
    int orangesRotting(vector<vector<int>>& grid) {
        int count = 0;
        int fresh = 0;
        queue<pair<int,int>> q;
        int n = grid.size();
        int m = grid[0].size();
        for(int i = 0;i<n ; i++){
            for(int j = 0;j<m; j++){
                if(grid[i][j] == 2){
                    q.push({i , j});
                }
                else if(grid[i][j] == 1){
                    fresh++;
                }
            }
        }
        if(fresh == 0) return 0;
        while(!q.empty()){
            int size = q.size();
            while(size--){
                auto p = q.front();
                q.pop();
                int i = p.first;
                int j = p.second;

                for(auto &d : dir){
                    int newi = i + d[0];
                    int newj = j + d[1];

                    if(newi >= 0 && newi < n && newj >= 0 && newj < m && grid[newi][newj] == 1){
                        grid[newi][newj] = 2;
                        fresh--;
                        q.push({newi , newj});
                    }
                }
            }
            count++;
        }

        return fresh == 0 ? count-1 : -1;
    }
};