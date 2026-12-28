class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
       sort(nums.begin(),nums.end());
       vector<vector<int>>v;
       int n=nums.size();
       for(int i=0;i<n-2;i++){
        int j=i+1,k=n-1,target=-nums[i];
        if(i==0){
            while(j<k){
                if(nums[j]+nums[k]>target)k--;
                else if(nums[j]+nums[k]<target)j++;
                else{
                    v.push_back({nums[i], nums[j], nums[k]});
                    do{
                        k--;
                    }while(nums[k]==nums[k+1]&&k>j);
                    do{
                        j++;
                    }while(nums[j]==nums[j-1]&&k>j);
                    
                }
            }
        }
        if(i!=0 && nums[i]!=nums[i-1]){
            while(j<k){
                if(nums[j]+nums[k]>target)k--;
                else if(nums[j]+nums[k]<target)j++;
                else{
                    v.push_back({nums[i], nums[j], nums[k]});
                    do{
                        k--;
                    }while(nums[k]==nums[k+1]&&k>j);
                    do{
                        j++;
                    }while(nums[j]==nums[j-1]&&k>j);
                }
            }
        } 
        }
       return v;
    }
};