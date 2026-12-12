class Solution {
public:
    bool helper(int i, int t, vector<int>& nums, vector<vector<int>>& dp){
        if(t==0) return true;
        if(i==0) return nums[0] == t;
        if(dp[i][t]==-1){
            bool a = helper(i-1, t, nums, dp);
            bool b = false;
            if(nums[i]<= t){
                b = helper(i-1, t- nums[i], nums, dp);
            }
            dp[i][t] = (a or b);
        }
        return dp[i][t];
    }
    bool canPartition(vector<int>& nums) {
        int n = nums.size();
        int sum = 0;
        for(int i = 0; i<n; i++){
            sum += nums[i];
        }
        if(sum%2!=0) return false;
        int target = sum/2;
        vector<vector<int>> dp(n, vector<int>(target+1, -1));
        return helper(n-1, target, nums, dp);
    }
};