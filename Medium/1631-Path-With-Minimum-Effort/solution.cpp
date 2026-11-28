class Solution {
public:
    using P = pair<int,pair<int,int>>;
    int n ,m;
    vector<vector<int>> dir = {{-1,0}, {0,1},{0,-1},{1,0}};
    bool check(int  x, int y){
        return (x >= 0 && x < n && y >=0 && y < m );
    }
    int minimumEffortPath(vector<vector<int>>& heights) {
        n = heights.size();
        m = heights[0].size();
        
        vector<vector<int>> temp(n ,vector<int>(m, INT_MAX));
        priority_queue<P , vector<P> , greater<P>> pq;
        pq.push({0,{0,0}});
        temp[0][0] = 0;
        while(!pq.empty()){
            auto node = pq.top().second;
            int diff = pq.top().first;
            pq.pop();
            int x = node.first;
            int y = node.second;
            for(auto &d : dir){
                int xdir = x + d[0];
                int ydir = y + d[1];
                if(check(xdir , ydir)){
                    int neigh = heights[xdir][ydir];
                    int dis = abs(neigh - heights[x][y]);
                    int maxi = max(diff, dis);

                    if(maxi < temp[xdir][ydir]){
                        temp[xdir][ydir] = maxi;
                        pq.push({maxi , {xdir, ydir}});
                    }
                }
            }
        }


        return temp[n-1][m-1];

    }
};