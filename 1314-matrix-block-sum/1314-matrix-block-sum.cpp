class Solution {
public:
    vector<vector<int>> matrixBlockSum(vector<vector<int>>& mat, int k) {
        int m = mat.size();
        int n = mat[0].size();

        vector<vector<int>> p = mat;

        for(int i = 1;i<m;i++){
            p[i][0] = p[i-1][0] + p[i][0];
        }

        for(int j = 1;j<n;j++){
            p[0][j] = p[0][j-1] + p[0][j];
        }

        for(int i = 1;i<m;i++){
            for(int j = 1;j<n;j++){
                p[i][j] = mat[i][j] + p[i-1][j] + p[i][j-1] - p[i-1][j-1];
            }
        }

        vector<vector<int>> ans(m,vector<int>(n,0));

        for(int i = 0;i<m;i++){
            for(int j = 0;j<n;j++){
                int r1 = max(0,i-k);
                int c1 = max(0,j-k);
                int r2 = min(m-1,i+k);
                int c2 = min(n-1,j+k);

                ans[i][j] += p[r2][c2];

                if(r1 > 0) ans[i][j] -= p[r1-1][c2];
                if(c1 > 0) ans[i][j] -= p[r2][c1-1];
                if(r1 > 0 && c1 > 0) ans[i][j] += p[r1-1][c1-1];
            }
        }
        return ans;
    }
};