class Solution {
public:
    int helper(int i, int currentSum, const vector<int>& nums, int target,
               int totalSum, vector<vector<int>>& dp, int n) {
        if (i == n)
            return currentSum == target ? 1 : 0;
        int sumIdx = currentSum + totalSum;
        if (dp[i][sumIdx] == -1) {
            int add = helper(i + 1, currentSum + nums[i], nums, target,
                             totalSum, dp, n);
            int sub = helper(i + 1, currentSum - nums[i], nums, target,
                             totalSum, dp, n);
            dp[i][sumIdx] = add + sub;
        }
        return dp[i][sumIdx];
    }
    int findTargetSumWays(vector<int>& nums, int target) {
        int totalSum = 0;
        for (int num : nums) {
            totalSum += num;
        }
        if (abs(target) > totalSum)
            return 0;
        int n = nums.size();
        vector<vector<int>> dp(n, vector<int>(2 * totalSum + 1, -1));
        return helper(0, 0, nums, target, totalSum, dp, n);
    }
};