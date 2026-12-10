class Solution {
public:
    int helper(int i, int j, vector<vector<int>>& dp, vector<vector<int>>& obstacleGrid) {
        if (i < 0 or j < 0 or obstacleGrid[i][j] == 1)
            return 0;
        if (i == 0 and j == 0)
            return 1;
        if (dp[i][j] == -1) {
            dp[i][j] = helper(i - 1, j, dp, obstacleGrid) + helper(i, j - 1, dp, obstacleGrid);
        }
        return dp[i][j];
    }
    int uniquePathsWithObstacles(vector<vector<int>>& obstacleGrid) {
        int m = obstacleGrid.size();
        int n = obstacleGrid[0].size();
        //if(obstacleGrid[0][0] == 1 or obstacleGrid[m-1][n-1]==1) return 0;
        vector<vector<int>> dp(m, vector<int>(n, -1));
        return helper(m - 1, n - 1, dp, obstacleGrid);
    }
};