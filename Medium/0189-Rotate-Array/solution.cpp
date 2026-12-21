class Solution {
public:
    void rotate(vector<int>& nums, int k) {

        int size=nums.size();
        if(size==0) return;
        k=k%size;
        vector<int> temp(k);
        int j=0;
        for(int i=size-k;i<size;i++){
            temp[j++]=nums[i];
        }
        vector<int> res(size);
        int m=0;
        for(int i=0;i<k;i++){
            res[m++]=temp[i];
        }
        for(int i=0;i<size-k;i++){
            res[m++] = nums[i];
        }

        nums=res;
        for(int i=0;i<size;i++){
            cout<<res[i]<<" ";
        }
    }
};