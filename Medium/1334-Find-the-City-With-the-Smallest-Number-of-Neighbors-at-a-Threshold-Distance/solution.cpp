class Solution {
public:
    using p = pair<int,int>;
    vector<int> solve(unordered_map<int , vector<pair<int,int>>> &adj , int src, int n){
        vector<int> res(n, INT_MAX);
        priority_queue<p, vector<p>, greater<p>> mini;
        
        mini.push({0, src});
        res[src] = 0;
        while(!mini.empty()){
            int cost = mini.top().first;
            int node = mini.top().second;
            mini.pop();
            
            if(cost > res[node]) continue;
            for(auto &vec : adj[node]){
                int neigh = vec.first;
                int dis = vec.second;
                
                if(dis + cost < res[neigh]){
                    res[neigh] = dis + cost;
                    mini.push({dis+cost , neigh});
                }
            }
        }   
        
        return res;
    }
    int check(vector<int> &temp, int dt){
        int count = 0;
        for(auto &i : temp){
            if(i <= dt) count++;
        }

        return count;
    }
    int findTheCity(int n, vector<vector<int>>& edges, int dt) {
        vector<vector<int>> temp(n);
        unordered_map<int , vector<pair<int,int>>> adj;
        for(auto &edg : edges){
            int u =  edg[0];
            int v= edg[1];
            int wt = edg[2];

            adj[u].push_back({v, wt});
            adj[v].push_back({u , wt});
        }
        for(int i  = 0;i<n; i++){
            temp[i] = solve(adj , i,n);
        }
        int prev = INT_MAX;
        int ans = 0;
        for(int i = 0;i<temp.size(); i++){
            int curr = check(temp[i] , dt);
            if(curr <= prev){
                ans = i;
                prev = curr;
            }
        }

        return ans;
    }
};