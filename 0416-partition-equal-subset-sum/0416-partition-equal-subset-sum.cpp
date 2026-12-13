class Solution {
public:
    bool solve(int i, int t, vector<int>& nums, vector<vector<int>> &dp){
        if(t==0) return true;
        if(i==0) return nums[0]==t;
        if(dp[i][t]==-1){
            bool notTake = solve(i-1, t, nums, dp);
            bool take = false;
            if(nums[i]<=t){
                take = solve(i-1, t-nums[i], nums, dp);
            }
            dp[i][t] = take or notTake;
        }
        return dp[i][t];
    }
    bool canPartition(vector<int>& nums) {
        int n = nums.size();
        int sum = 0;
        for(int num : nums){
            sum+=num;
        }
        if(sum%2!=0) return false;
        int target = sum/2;
        vector<vector<int>> dp(n, vector<int>(target+1, -1));
        return solve(n-1, target, nums, dp);
    }
};