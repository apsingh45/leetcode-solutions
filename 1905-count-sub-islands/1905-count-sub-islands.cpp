class Solution {
public:
    bool dfs(int i,int j,vector<vector<int>>& grid1, vector<vector<int>>& grid2){
        if(grid2[i][j] == 1 && grid1[i][j] == 0) return false;

        grid2[i][j] = 0;
        int m = grid1.size();
        int n = grid1[0].size();

        bool up = true;
        if(i-1 >= 0 && grid2[i-1][j] == 1){
            up = dfs(i-1,j,grid1,grid2);
        }

        bool down = true;
        if(i+1 < m && grid2[i+1][j] == 1){
            down = dfs(i+1,j,grid1,grid2);
        }

        bool left = true;
        if(j-1 >= 0 && grid2[i][j-1] == 1){
            left = dfs(i,j-1,grid1,grid2);
        }

        bool right = true;
        if(j+1 < n && grid2[i][j+1] == 1){
            right = dfs(i,j+1,grid1,grid2);
        }
        return up && down && right && left;
    }

    int countSubIslands(vector<vector<int>>& grid1, vector<vector<int>>& grid2) {
        int m = grid1.size();
        int n = grid1[0].size();

        int ans = 0;
        for(int i = 0;i < m;i++){
            for(int j = 0;j < n;j++){
                if(grid2[i][j] == 1 && dfs(i,j,grid1,grid2)){
                    ans++;
                }
            }
        }
        return ans;
    }
};