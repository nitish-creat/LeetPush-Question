class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char,int> mp;
        for(auto &i : s){
            mp[i]++;
        }
        if(mp.size() <= k) return 0;
        vector<pair<int,char>> temp;
        for(auto &i : mp){
            temp.push_back({i.second, i.first});
        }
        sort(temp.rbegin() , temp.rend());
        int ans = 0;
        while(temp.size() > k){
            ans += temp.back().first;
            temp.pop_back();
        }

        return ans;
    }
};