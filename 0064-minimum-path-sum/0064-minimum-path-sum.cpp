class Solution {
public:
    int helper(int i, int j, vector<vector<int>>& grid, vector<vector<int>>& dp){
        if(i<0 or j<0) return INT_MAX;
        if(i==0 and j==0) return grid[0][0];
        if(dp[i][j]==-1){
            int a = helper(i-1, j, grid, dp);
            int b = helper(i, j-1, grid, dp);
            dp[i][j] = grid[i][j] + min(a,b);
        }
        return dp[i][j];
    }
    int minPathSum(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        vector<vector<int>> dp(m, vector<int>(n, -1));
        return helper(m-1, n-1, grid, dp);
    }
};