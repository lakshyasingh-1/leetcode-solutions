class Solution {
public:
    void DFS(int i, int j, vector<vector<char>>& grid, int n, int m){
        if(i<0 or i>= n or j<0 or j>= m  or grid[i][j]=='0'){
            return ;
        }
        grid[i][j] = '0';
        DFS(i-1, j, grid, n, m);
        DFS(i+1, j, grid, n, m);
        DFS(i, j-1, grid, n, m);
        DFS(i, j+1, grid, n, m);
    }
    int numIslands(vector<vector<char>>& grid) {
        if (grid.empty()) return 0;
        int n = grid.size();
        int m = grid[0].size();
        int Count = 0;
        for(int i = 0; i<n; i++){
            for(int j = 0; j<m; j++){
                if (grid[i][j] == '1') {
                    Count++;
                    DFS(i, j, grid, n, m);
                }
            }
        }
        return Count;
    }
};