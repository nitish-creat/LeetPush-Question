class Solution {
public:
    vector<vector<int>> dir = {{1,0},{0,1} ,{-1,0}, {0,-1}};
    vector<vector<int>> highestPeak(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();

        queue<pair<int,int>> q;
        for(int i = 0;i<n; i++){
            for(int j = 0;j<m; j++){
                if(grid[i][j] == 1){
                    q.push({i ,j});
                    grid[i][j] = 0;
                }
                else grid[i][j] = -1;
            }
        }

        while(!q.empty()){
            int size = q.size();
            while(size--){
                auto p =q.front();
                q.pop();
                int i = p.first;
                int j = p.second;

                for(auto &d :dir){
                    int newi = i +d[0];
                    int newj = j + d[1];

                    if( newi >= 0 && newi < n && newj >= 0 && newj < m && grid[newi][newj] == -1){
                        grid[newi][newj] = grid[i][j] + 1;
                        q.push({newi , newj});
                    }
                }
            }
        }

        return grid;
    }
};