
class Solution {
public:
    int helper(vector<int>& nums, int i, vector<int>& dp, int n) {
        if (i < 0) return 0;
        if (dp[i] == -1) {
            int a = nums[i] + helper(nums, i - 2, dp, n);
            int b = helper(nums, i - 1, dp, n);
            dp[i] = max(nums[i] + helper(nums, i - 2, dp, n), helper(nums, i - 1, dp, n));
        }
        return dp[i];
    }
    int rob(vector<int>& nums) {
        int n = nums.size();
        vector<int> dp(n, -1);
        return helper(nums, n - 1, dp, n);
    }
};
