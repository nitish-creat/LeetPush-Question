class Solution {
public:
    bool dfs(vector<vector<int>>&adj , vector<int>&color , int curr, int currcolor){
        color[curr] = currcolor;

        for(auto &i : adj[curr]){
            if(currcolor == color[i]) return true;
            if(color[i] == -1 && dfs(adj ,color , i, 1 - currcolor)) return true;
        }

        return false;
    }
    bool possibleBipartition(int n, vector<vector<int>>& dislikes) {
        vector<int> color(n+1, -1);
        vector<vector<int>> adj(n+1);
        for(int i = 0;i<dislikes.size(); i++){
            int u = dislikes[i][0];
            int v = dislikes[i][1];

            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        for(int i = 1;i<=n; i++){
            if(color[i] == -1 && dfs(adj , color , i, 0)) return false;
        }

        return true;
    }
};