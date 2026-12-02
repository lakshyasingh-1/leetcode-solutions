class Solution {
public:
    int helper(int i, int j, vector<vector<int>>& grid, vector<vector<int>>& dp){
        if(i==0 and j==0) return grid[0][0];
        if(i<0 or j<0) return INT_MAX;
        if(dp[i][j]==-1){
            int a = helper(i-1, j, grid, dp);
            int b = helper(i, j-1, grid, dp);
            dp[i][j] = grid[i][j] + min(a,b);
        }
        return dp[i][j];
    }
    int minPathSum(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        vector<vector<int>> dp(n,vector<int>(m,-1));
        return helper(n-1, m-1, grid, dp);
    }
};