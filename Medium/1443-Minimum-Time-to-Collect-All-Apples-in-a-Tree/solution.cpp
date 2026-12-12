class Solution {
public:
    int dfs(unordered_map<int,vector<int>> &mp, int curr , int parent ,vector<bool> has){
        int time = 0;

        for(auto &child : mp[curr]){
            if(child == parent) continue;
            int timeofchild = dfs(mp , child, curr, has);

            if(timeofchild > 0|| has[child]){
                time += timeofchild + 2;
            }
        }

        return time;
    }
    int minTime(int n, vector<vector<int>>& edges, vector<bool>& has) {
        unordered_map<int,vector<int>> mp;

        for(auto &i : edges){
            int u = i[0];
            int v = i[1];

            mp[u].push_back(v);
            mp[v].push_back(u);
        }

        return dfs(mp , 0, -1 , has);
    }
};