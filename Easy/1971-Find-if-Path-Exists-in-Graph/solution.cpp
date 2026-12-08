class Solution {
public:
    bool validPath(int n, vector<vector<int>>& edges, int src, int dest) {
        unordered_map<int,vector<int>> mp;
        for(int i = 0;i<edges.size(); i++){
            int u = edges[i][0];
            int v = edges[i][1];

            mp[u].push_back(v);
            mp[v].push_back(u);
        }
        vector<bool> vis(n , false);
        queue<int> q;
        q.push(src);
        vis[src] = true;
        while(!q.empty()){
            int node = q.front();
            q.pop();

            if(node == dest) return true;

            for(auto &i : mp[node]){
                if(!vis[i]){
                    vis[i] = true;
                    q.push(i);
                }
            }
        }

        return false;
    }
};