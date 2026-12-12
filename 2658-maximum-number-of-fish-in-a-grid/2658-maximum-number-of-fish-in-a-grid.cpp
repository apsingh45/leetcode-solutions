class Solution {
public:
    int dfs(int i,int j,vector<vector<int>>& grid){
        int m = grid.size();
        int n = grid[0].size();
        
        int ans = grid[i][j];
        grid[i][j] = 0;

        if(i-1 >= 0 && grid[i-1][j] != 0){
            ans += dfs(i-1,j,grid);

        }

        if(j-1 >= 0 && grid[i][j-1] != 0){
            ans += dfs(i,j-1,grid);
        }

        if(i+1 < m && grid[i+1][j] != 0){
            ans += dfs(i+1,j,grid);
        }

        if(j+1 < n && grid[i][j+1] != 0){
            ans += dfs(i,j+1,grid);
        }
        return ans;
    }
    int findMaxFish(vector<vector<int>>& grid) {
        int ans = 0;

        int m = grid.size();
        int n = grid[0].size();

        for(int i = 0;i<m;i++){
            for(int j = 0;j<n;j++){
                if(grid[i][j] != 0){
                    ans = max(ans,dfs(i,j,grid));
                }
            }
        }

        return ans;
    }
};