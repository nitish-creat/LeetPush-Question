class Solution {
public:
    vector<int> dfs(unordered_map<int,vector<int>>&adj , int curr, int parent ,vector<int>&res, string&labels){
        vector<int> mychild(26, 0);
        char mylabel = labels[curr];
        mychild[mylabel - 'a'] = 1;

        for(auto &i : adj[curr]){
            if(i == parent) continue;
            vector<int> childcount(26 ,0);
            childcount = dfs(adj, i, curr, res, labels);

            for(int i = 0;i<26; i++){
                mychild[i] += childcount[i];
            }
        }

        res[curr] = mychild[mylabel - 'a'];

        return mychild;
    }
    vector<int> countSubTrees(int n, vector<vector<int>>& edges, string labels) {
        unordered_map<int,vector<int>> adj;

        for(auto &i : edges){
            int u = i[0];
            int v = i[1];

            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        vector<int> res(n);

        dfs(adj , 0 , -1, res, labels);

        return res;
    }
};