class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        int j=nums.size()-1,i=0;
        vector<int>v;
        while(i<j){
            if(nums[i]*nums[i]<=nums[j]*nums[j]){
                v.insert(v.begin(),nums[j]*nums[j]);
                j--;
            }
            else if(nums[i]*nums[i]>nums[j]*nums[j]){
                v.insert(v.begin(),nums[i]*nums[i]);
                i++;
            }
        }
        if(i==j)v.insert(v.begin(),nums[i]*nums[i]);
        return v;
    }
};