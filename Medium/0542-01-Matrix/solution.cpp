class Solution {
public:
    vector<vector<int>> dir = {{1, 0},{0,1},{-1,0},{0,-1}};
    vector<vector<int>> updateMatrix(vector<vector<int>>& mat) {
        int n = mat.size();
        int m = mat[0].size();

        queue<pair<int,int>> q;

        for(int i = 0;i<n ; i++){
            for(int j = 0;j<m; j++){
                if(mat[i][j] == 0){
                    q.push({i , j});
                }
                else{
                    mat[i][j] = -1;
                }
            }
        }

        while(!q.empty()){
            int size = q.size();
            while(size--){
                auto p= q.front();
                q.pop();
                int i = p.first;
                int j = p.second;

                for(auto &d : dir){
                    int newi = i+d[0];
                    int newj = j + d[1];

                    if(newi >= 0&& newi < n && newj >= 0 && newj < m && mat[newi][newj] == -1){
                        mat[newi][newj] = mat[i][j] + 1;
                        q.push({newi , newj});
                    }
                }
            }
        }

        return mat;
    }
};