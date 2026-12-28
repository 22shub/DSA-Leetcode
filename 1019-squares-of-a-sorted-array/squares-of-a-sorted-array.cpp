class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        int j=nums.size()-1,i=0;
        vector<int>v(nums.size());
        for(int k=nums.size();k>0;k--){
            if(nums[i]*nums[i]<=nums[j]*nums[j]){
                v[k-1]=nums[j]*nums[j];
                j--;
            }
            else if(nums[i]*nums[i]>nums[j]*nums[j]){
                v[k-1]=nums[i]*nums[i];
                i++;
            }
        }
        return v;
    }
};