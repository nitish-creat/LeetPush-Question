class Solution {
public:
    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) {
        vector<int> res(n,INT_MAX);
        res[src] =0;

        int v = flights.size();
        for(int i = 1 ;i<= k+1 ; i++){
            vector<int> temp = res;
            for(auto &edg : flights){
                int node = edg[0];
                int neigh = edg[1];
                int wt = edg[2];
                
                if( res[node] != INT_MAX && res[node] + wt < temp[neigh]){
                    temp[neigh] = res[node]+wt;
                }   
            }
            res = temp;
        }

        return res[dst] == INT_MAX ? -1 : res[dst];
    }
};