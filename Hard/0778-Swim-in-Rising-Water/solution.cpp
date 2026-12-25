class Solution {
public:
    using P = pair<int,pair<int,int>>;
    int n ,m;
    vector<vector<int>> dir = {{-1,0}, {0,1},{0,-1},{1,0}};
    bool check(int  x, int y){
        return (x >= 0 && x < n && y >=0 && y < m );
    }   
    int swimInWater(vector<vector<int>>& grid) {
        n = grid.size();
        m = grid[0].size();
        vector<vector<int>> temp(n, vector<int>(m ,INT_MAX));
        priority_queue<P , vector<P> , greater<P>> pq;

        pq.push({grid[0][0], {0, 0}});
        temp[0][0] = grid[0][0];

        while(!pq.empty()){
            auto p = pq.top().second;
            int currtime = pq.top().first;
            pq.pop();
            int x = p.first;
            int y=  p.second;

            for(auto &d : dir){
                int newx = x + d[0];
                int newy = y + d[1];

                if(check(newx, newy)){
                    int neightime = grid[newx][newy];
                    int maxi = max(neightime , currtime);

                    if(temp[newx][newy] > maxi){
                        temp[newx][newy] = maxi;
                        pq.push({maxi , {newx , newy}});
                    }
                }
            }
        }

        return temp[n-1][m-1];
    }
};