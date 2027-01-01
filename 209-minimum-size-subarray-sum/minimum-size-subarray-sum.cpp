class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int n=nums.size(),j=0,i=0,sum=0,ans=INT_MAX;

        while(j<n || sum>=target){
            if(sum<target && j<n){
                sum=sum+nums[j];
                j++;
            }
            else{
                if(j-i<ans)ans=j-i;
                sum=sum-nums[i];
                i++;

            }

        }
        if(ans==INT_MAX)return 0;
        else{
            return ans;
        }
    }
};