class Solution {
public:
    int n ,m; 
    vector<vector<int>> dir = {{1,1} ,{1, 0}, {0,1}, {-1,0} ,{0,-1}, {-1, -1},{1,-1},{-1, 1}};
    int check(int x, int y){
        return (x >= 0 && x < n && y >= 0 && y < m);
    }
    int shortestPathBinaryMatrix(vector<vector<int>>& grid) {
        n = grid.size();
        m = grid[0].size();

        if(n == 0 || m == 0 || grid[0][0] == 1) return -1;

        queue<pair<int,int>> q;
        q.push({0,0});
        int level = 0;
        while(!q.empty()){
            int size = q.size();
            
            while(size--){
                auto node = q.front();
                q.pop();
                int x = node.first;
                int y = node.second;
                if(x == n-1 && y == m-1) return level +1;
                for(auto &i : dir){
                    int xdir = x + i[0];
                    int ydir = y + i[1];

                    if(check(xdir, ydir) && grid[xdir][ydir] == 0){
                        q.push({xdir,ydir});
                        grid[xdir][ydir] = 1;
                    }
                }
            }
            level++;
        }

        return -1;
    }
};