class Solution {
public:
    using P = pair<long long,int>;
    long long mod = 1e9+7;
    int countPaths(int n, vector<vector<int>>& roads) {
        unordered_map<int,vector<pair<int,int>>> adj;
        for(auto &edg : roads){
            int u = edg[0];
            int v = edg[1];
            int wt = edg[2];

            adj[u].push_back({v,wt});
            adj[v].push_back({u ,wt});

        }

        vector<long long> res(n , LLONG_MAX);
        vector<long long> count(n, 0);
        priority_queue<P, vector<P>, greater<P>> pq;
        pq.push({0,0});

        res[0] = 0;
        count[0] = 1;

        while(!pq.empty()){
            int node = pq.top().second;
            long long dis = pq.top().first;
            pq.pop();
            if(dis > res[node]) continue;

            for(auto &e : adj[node]){
                int neigh = e.first;
                int cost = e.second;

                if(cost + dis < res[neigh]){
                    pq.push({cost + dis, neigh});
                    res[neigh] = cost + dis;
                    count[neigh] = count[node];
                }
                else if( cost + dis == res[neigh]){
                    count[neigh] = (count[neigh] + count[node]) % mod;
                }
            }
        }

        return count[n-1];
    }
};