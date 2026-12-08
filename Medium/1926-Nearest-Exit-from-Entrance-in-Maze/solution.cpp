class Solution {
public: 
    int n , m;
    vector<vector<int>> dir = {{0,1},{1,0},{-1,0},{0,-1}};
    
    int nearestExit(vector<vector<char>>& maze, vector<int>& entrance) {
        int count = 0;
        n = maze.size();
        m = maze[0].size();
        queue<pair<int,int>> q;
        q.push({entrance[0] , entrance[1]});

        maze[entrance[0]][entrance[1]] = '+';
        while(!q.empty()){
            int size = q.size();
            while(size--){
                auto p = q.front();
                q.pop();
                int i = p.first;
                int j = p.second;

                for(auto &d : dir){
                    int newi = i+d[0];
                    int newj = j+d[1];
                    if(newi < 0 || newi >= n || newj < 0 || newj >=m) continue;
                    if(maze[newi][newj] == '+') continue;
                    if(newi == n-1 || newi == 0 || newj == 0 || newj == m-1) return count+1;

                    maze[newi][newj] = '+';
                    q.push({newi,newj});
                }
            }
            count++;
        }

        return -1;
    }
};