class Solution {
public:
    vector<int> bfs(int x,int y,vector<vector<int>>& land){
        int m = land.size();
        int n = land[0].size();

        int minx = x;
        int miny = y;

        int maxx = x;
        int maxy = y;

        queue<pair<int,int>> q;
        q.push({x,y});
        land[x][y] = 0;

        while(!q.empty()){
            auto a = q.front();
            q.pop();

            int i = a.first;
            int j = a.second;

            minx = min(minx,i);
            miny = min(miny,j);

            maxx = max(maxx,i);
            maxy = max(maxy,j);

            if(i-1 >= 0 && land[i-1][j] == 1){
                q.push({i-1,j});
                land[i-1][j] = 0;
            }

            if(i+1 < m && land[i+1][j] == 1){
                q.push({i+1,j});
                land[i+1][j] = 0;
            }

            if(j-1 >= 0 && land[i][j-1] == 1){
                q.push({i,j-1});
                land[i][j-1] = 0;
            }

            if(j+1 < n && land[i][j+1] == 1){
                q.push({i,j+1});
                land[i][j+1] = 0;
            }
        }
        return {minx,miny,maxx,maxy};
    }

    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        vector<vector<int>> ans;

        int m = land.size();
        int n = land[0].size();

        for(int i = 0;i<m;i++){
            for(int j = 0;j<n;j++){
                if(land[i][j] == 1){
                    vector<int> a = bfs(i,j,land);
                    ans.push_back(a);
                }
            }
        }
        
        return ans;
    }
};