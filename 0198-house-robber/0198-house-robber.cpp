class Solution {
public:
    int helper(int i, vector<int>& nums, vector<int>& dp, int n){
        if(i<0) return 0;
        if(dp[i]==-1){
            int a = nums[i]+helper(i-2, nums, dp, n);
            int b = helper(i-1, nums, dp, n);
            dp[i] = max(a, b);
        }
        return dp[i];
    }
    int rob(vector<int>& nums) {
        int n = nums.size();
        vector<int> dp(n, -1);
        return helper(n-1, nums, dp, n);
    }
};