class Solution {
public:
    bool solve(int ind,vector<int>&arr,int x,vector<vector<int>>&t){
         if(x == 0){
             return true;
         }
        if(ind == arr.size()){
            return false;
        }
        if(t[ind][x] != -1) return t[ind][x];
        bool take = false;
        if(arr[ind] <= x){
           take = solve(ind+1,arr,x-arr[ind],t);
        }
        bool leave=solve(ind+1,arr,x,t);
        return t[ind][x] =leave || take;
    }
    bool canPartition(vector<int>& nums) {
        int sum = 0;
        for(int i=0 ;i<nums.size();i++){
            sum += nums[i];
        }
        if(sum %2 != 0){
            return false;
        }
        int target = sum/2;
        vector<vector<int>> t(nums.size(),vector<int>(target+1 , -1));

        return solve(0,nums,target,t);
    }
};