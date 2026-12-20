class Solution {
public:
    long long extremumRatioSum(vector<int>& nums) {
        long long ans = 0;
        long long len = 1;

        for(int i = 1;i<nums.size(); i++){
            if(nums[i-1] == nums[i]) len++;
            else{
                ans += len *(len +1)/2;
                len = 1;
            }
        }
        ans += len *(len+1)/2;

        return ans;
    }
};