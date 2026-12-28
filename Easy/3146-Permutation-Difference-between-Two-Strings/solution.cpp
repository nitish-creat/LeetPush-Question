class Solution {
public:
    int findPermutationDifference(string s, string t) {
        unordered_map<char , vector<int>> mp;
        int n = s.size();
        for(int i= 0;i<n; i++){
            mp[t[i]].push_back(i);
        }
        for(auto &i : mp){
            sort(i.second.rbegin() , i.second.rend());
        }
        int sum = 0;
        for(int i = 0; i < n; i++){
            sum += abs(i - mp[s[i]].back());
            mp[s[i]].pop_back();
        }

        return sum;
    }
};