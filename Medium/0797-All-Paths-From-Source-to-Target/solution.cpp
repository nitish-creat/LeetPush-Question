class Solution {
public:
    vector<vector<int>> res;
    vector<int> temp;

    void dfs(vector<vector<int>>&graph , int src, int dest){
        temp.push_back(src);
        if(src == dest){
            res.push_back(temp);
        }
        else{
            for(auto &i : graph[src]){
                dfs(graph, i, dest);
            }
        }
        temp.pop_back();
    }
    vector<vector<int>> allPathsSourceTarget(vector<vector<int>>& graph) {
        int n = graph.size();
        
        dfs(graph, 0,n-1);

        return res;
    }
};