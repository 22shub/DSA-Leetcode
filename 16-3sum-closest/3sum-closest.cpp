class Solution {
public:
    int threeSumClosest(vector<int>& nums, int target) {
        sort(nums.begin(), nums.end());
        int ans;
        int dif = INT_MAX;
        for (int i = 0; i < nums.size() - 2; i++) {

            int j = i + 1, k = nums.size() - 1;
            while (j < k) {

                if (nums[i] + nums[j] + nums[k] > target) {
                    if (abs(nums[i] + nums[j] + nums[k] - target) < dif) {
                        ans = nums[i] + nums[j] + nums[k];
                        dif = abs(target - (nums[i] + nums[j] + nums[k]));
                    }
                    k--;
                } else if (nums[i] + nums[j] + nums[k] < target) {
                    if (abs(nums[i] + nums[j] + nums[k] - target) < dif) {
                        ans = nums[i] + nums[j] + nums[k];
                        dif = abs(target - (nums[i] + nums[j] + nums[k]));
                    }
                    j++;
                }

                else {
                    return target;
                }
            }
        }

        return ans;
    }
};
// brute-n^3 complexity with three loops
// this approach-sort->select a inter then apply 2 sum for ther 2 digits to find
// the closest we define a dif variable which store the minimum distance
// n^2 complx,o(1)aux space