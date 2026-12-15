class Solution {
public:
    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        int m = heights.size();
        int n = heights[0].size();
        vector<vector<int>> pacific(m,vector<int>(n,0));

        vector<vector<int>> h1 = heights;
        queue<pair<int,int>> q;

        for(int i = 0;i < m;i++){
            q.push({i,0});
            h1[i][0] = -1;
        }
        
        for(int j = 1;j < n;j++){
            q.push({0,j});
            h1[0][j] = -1;
        }

        while(!q.empty()){
            auto a = q.front();
            q.pop();
            int i = a.first;
            int j = a.second;

            int val = heights[i][j];
            pacific[i][j] = 1;

            if(i-1 >= 0 && h1[i-1][j] != -1 && heights[i-1][j] >= val){
                q.push({i-1,j});
                h1[i-1][j] = -1;
            }

            if(i+1 < m && h1[i+1][j] != -1 && heights[i+1][j] >= val){
                q.push({i+1,j});
                h1[i+1][j] = -1;
            }

            if(j-1 >= 0 && h1[i][j-1] != -1 && heights[i][j-1] >= val){
                q.push({i,j-1});
                h1[i][j-1] = -1;
            }

            if(j+1 < n && h1[i][j+1] != -1 && heights[i][j+1] >= val){
                q.push({i,j+1});
                h1[i][j+1] = -1;
            }
        }

        vector<vector<int>> h2 = heights;
        set<vector<int>> ans;

        for(int i = 0;i < m;i++){
            q.push({i,n-1});
            h2[i][n-1] = -1;
        }

        for(int j = 0;j < n;j++){
            q.push({m-1,j});
            h2[m-1][j] = -1;
        }

        while(!q.empty()){
            auto a = q.front();
            q.pop();
            int i = a.first;
            int j = a.second;

            int val = heights[i][j];
            if(pacific[i][j] == 1) ans.insert({i,j});

            if(i-1 >= 0 && h2[i-1][j] != -1 && heights[i-1][j] >= val){
                q.push({i-1,j});
                h2[i-1][j] = -1;
            }

            if(i+1 < m && h2[i+1][j] != -1 && heights[i+1][j] >= val){
                q.push({i+1,j});
                h2[i+1][j] = -1;
            }

            if(j-1 >= 0 && h2[i][j-1] != -1 && heights[i][j-1] >= val){
                q.push({i,j-1});
                h2[i][j-1] = -1;
            }

            if(j+1 < n && h2[i][j+1] != -1 && heights[i][j+1] >= val){
                q.push({i,j+1});
                h2[i][j+1] = -1;
            }
        }

        vector<vector<int>> result(ans.begin(),ans.end());
        return result;
    }
};