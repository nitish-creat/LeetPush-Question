class Solution {
public:
    vector<int> parent;
    vector<int> rank;

    int find(int x){
        if(parent[x] == x) return x;

        return parent[x] = find(parent[x]);
    }
    void uni(int u,int v){
        int parentu = find(u);
        int parentv = find(v);

        if(parentu == parentv) return;

        if(rank[parentu] < rank[parentv]){
            parent[parentu] = parentv;
        }
        else if(rank[parentu] > rank[parentv]){
            parent[parentv] = parentu;
        }
        else{
            parent[parentv] = parentu;
            rank[parentu]++;
        }

    }
    
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();
        parent.resize(n);
        rank.resize(n ,0);

        for(int i = 0;i<n; i++){
            parent[i] = i;
        }
        for(auto &i : pairs){
            uni(i[0] ,i[1]);
        }
        unordered_map<int,vector<int>> mp;
        
        for(int i = 0;i<s.size(); i++){
            mp[find(i)].push_back(s[i]);
        }

        for(auto &i : mp){
            sort(i.second.begin(), i.second.end());
        }

        unordered_map<int , int> ind;

        for(int i = 0;i<s.size(); i++){
            int root = find(i);
            s[i] = mp[root][ind[root]];
            ind[root]++;
        }
        return s;
    }
};