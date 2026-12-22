class Solution {
public:
    vector<int> findBall(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();

        vector<int> ans(n,-1);

        for(int j = 0;j<n;j++){
            int  x = j;
            bool flag = false;
            for(int i = 0;i<m;i++){
                if(x+1 < n && grid[i][x] == 1 && grid[i][x+1] == -1) break;
                else if(x-1 >= 0 && grid[i][x] == -1 && grid[i][x-1] == 1) break;
                else if(x == 0 && grid[i][x] == -1) break;
                else if(x == n-1 && grid[i][x] == 1) break;
                else if(grid[i][x] == 1){
                    x++;
                } else if(grid[i][x] == -1){
                    x--;
                }
                if(i == m-1) flag = true;
            }
            if(flag) ans[j] = x;
        }
        return ans;
    }
};