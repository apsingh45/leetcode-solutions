class Solution {
public:
    vector<vector<int>> updateMatrix(vector<vector<int>>& mat) {
        int m = mat.size();
        int n = mat[0].size();

        vector<vector<int>> ans(m,vector<int> (n,0));

        queue<pair<int,pair<int,int>>> q;
        for(int i = 0;i<m;i++){
            for(int j = 0;j<n;j++){
                if(mat[i][j] == 0){
                    q.push(make_pair(0,make_pair(i,j)));
                    mat[i][j] == -1;
                }
            }
        }

        while(!q.empty()){
            auto a = q.front();
            q.pop();

            int val = a.first + 1;
            int i = a.second.first;
            int j = a.second.second;

            if(i-1 >= 0 && ans[i-1][j] == 0 && mat[i-1][j] == 1){
                q.push(make_pair(val,make_pair(i-1,j)));
                ans[i-1][j] = val;
            }

            if(i+1 < m && ans[i+1][j] == 0 && mat[i+1][j] == 1){
                q.push(make_pair(val,make_pair(i+1,j)));
                ans[i+1][j] = val;
            }

            if(j-1 >= 0 && ans[i][j-1] == 0 && mat[i][j-1] == 1){
                q.push(make_pair(val,make_pair(i,j-1)));
                ans[i][j-1] = val;
            }

            if(j+1 < n && ans[i][j+1] == 0 && mat[i][j+1] == 1){
                q.push(make_pair(val,make_pair(i,j+1)));
                ans[i][j+1] = val;
            }
        }
        return ans;
    }
};