class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> temp(101,0);

        for(auto &i : bulbs){
            temp[i] = 1 - temp[i];
        }

        vector<int> ans;

        for(int i = 0; i<temp.size(); i++){
            if(temp[i] == 1) ans.push_back(i);
        }

        return ans; 

    }
};