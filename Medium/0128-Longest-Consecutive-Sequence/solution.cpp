class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        // set<int> s;
        // for(auto i: nums){
        //     s.insert(i);
        // }
        // int count = 0;
        // vector<int> arr;
        // for(auto i:s){
        //     arr.push_back(i);
        // }
        // int c = 0;
        // for(int i=0;i<arr.size();i++){
        //     if(i > 0 && arr[i] - 1 != arr[i-1]){
        //         count = 0;
        //     }
        //     count++;
        //     c = max(count,c);
        // }
        // return c;
        set<int> s(nums.begin(), nums.end());
        int c = 0;
        int count = 0;
        int prev = INT_MIN;
        for(auto i : s){
            if( i-1 == prev) count++;
            else count = 1;
            c = max(count , c);
            prev = i;
        }
        return c;



    }
};