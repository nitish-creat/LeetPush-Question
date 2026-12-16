class Solution {
public:
    void dfs(vector<vector<int>> &stones , int ind, vector<bool> &vis){
        if(vis[ind]) return;
        vis[ind] = true;

        for(int i= 0;i<stones.size(); i++){
            int r = stones[ind][0];
            int c = stones[ind][1];

            if(stones[i][0] == r || stones[i][1] == c){
                dfs(stones, i, vis);
            }
        }
    }
    int removeStones(vector<vector<int>>& stones) {
        int n = stones.size();
        vector<bool> vis(n , false);
        int grp = 0;
        for(int i = 0;i<n ; i++){
            if(!vis[i]){
                dfs(stones, i, vis);
                grp++;
            }
        }

        return n -grp;
    }
};