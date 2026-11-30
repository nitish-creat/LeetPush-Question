class Solution {
public:
    using P= pair<int,int>;

    int prims(vector<vector<P>>&adj , int v){
        vector<bool> vis(v, false);
        priority_queue<P,vector<P>, greater<P>> pq;
        pq.push({0,0});
        int sum =0;
        while(!pq.empty()){
            int node = pq.top().second;
            int wt = pq.top().first;
            pq.pop();

            if(vis[node]) continue;
            vis[node] = true;
            sum += wt;

            for(auto &i : adj[node]){
                int neigh = i.first;
                int cost = i.second;

                if(vis[neigh] == false){
                    pq.push({cost , neigh});
                }
            }
        }

        return sum;
    }
    int minCostConnectPoints(vector<vector<int>>& points) {
        int v = points.size();

        vector<vector<P>> adj(v);
        for(int i = 0;i<v; i++){
            for(int j = i+1; j<v; j++){
                int x1 = points[i][0];
                int y1  = points[i][1];
                int x2 = points[j][0];
                int y2 = points[j][1];

                int dist = abs(x1 -x2) + abs(y1-y2);
                adj[i].push_back({j , dist});
                adj[j].push_back({i , dist});
            }
        }

        return prims(adj, v);
    }
};