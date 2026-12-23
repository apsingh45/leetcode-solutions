class Solution {
public:
    vector<vector<int>> largestLocal(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();

        vector<vector<int>> ans(m-2,vector<int>(n-2,0));

        for(int i = 0;i<m-2;i++){
            for(int j = 0;j<n-2;j++){
                for(int a = 0;a < 3;a++){
                    for(int b = 0;b < 3;b++){
                        ans[i][j] = max(ans[i][j],grid[i+a][j+b]);
                    }
                }
            }
        }

        return ans;
    }
};