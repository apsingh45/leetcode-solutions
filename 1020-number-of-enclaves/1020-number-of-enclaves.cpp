class Solution {
public:
    void dfs(vector<vector<int>>& grid,int i,int j){
        int m = grid.size();
        int n = grid[0].size();

        grid[i][j] = 0;

        if(i-1 >= 0 && grid[i-1][j] == 1) dfs(grid,i-1,j);
        if(j-1 >= 0 && grid[i][j-1] == 1) dfs(grid,i,j-1);
        if(i+1 < m && grid[i+1][j] == 1) dfs(grid,i+1,j);
        if(j+1 < n && grid[i][j+1] == 1) dfs(grid,i,j+1);
    }

    int numEnclaves(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();

        for(int i = 0;i < m;i++){
            for(int j = 0;j < n;j++){
                if(i == 0 || i == m-1 || j == 0 || j == n-1){
                    if(grid[i][j] == 1){
                        dfs(grid,i,j);
                    }
                }
            }
       }

        int ans = 0;

        for(int i = 0;i<m;i++){
            for(int j = 0;j<n;j++){
                if(grid[i][j] == 1) ans++;
            }
        }
        return ans;
    }
};