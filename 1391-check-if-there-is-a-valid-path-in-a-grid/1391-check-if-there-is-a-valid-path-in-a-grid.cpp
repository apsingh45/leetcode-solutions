class Solution {
public:
    bool hasValidPath(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();

        queue<pair<int,int>> q;
        q.push({0,0});

        while(!q.empty()){
            auto a = q.front();
            q.pop();

            int i = a.first;
            int j = a.second;

            if(i == m-1 && j == n-1) return true;

            if(grid[i][j] == 1){
                if(j-1 >= 0 && (grid[i][j-1] == 1||grid[i][j-1] == 4||grid[i][j-1] == 6)){
                    q.push({i,j-1});
                }

                if(j+1 < n && (grid[i][j+1] == 1||grid[i][j+1] == 3||grid[i][j+1] == 5)){
                    q.push({i,j+1});
                }
            } else if(grid[i][j] == 2){
                if(i-1 >= 0 && (grid[i-1][j] == 2||grid[i-1][j] == 3||grid[i-1][j] == 4)){
                    q.push({i-1,j});
                }

                if(i+1 < m && (grid[i+1][j] == 2||grid[i+1][j] == 5||grid[i+1][j] == 6)){
                    q.push({i+1,j});
                }
            } else if(grid[i][j] == 3){
                if(j-1 >= 0 && (grid[i][j-1] == 1||grid[i][j-1] == 4||grid[i][j-1] == 6)){
                    q.push({i,j-1});
                }

                if(i+1 < m && (grid[i+1][j] == 2||grid[i+1][j] == 5||grid[i+1][j] == 6)){
                    q.push({i+1,j});
                }
            } else if(grid[i][j] == 4){
                if(j+1 < n && (grid[i][j+1] == 1||grid[i][j+1] == 3||grid[i][j+1] == 5)){
                    q.push({i,j+1});
                }

                if(i+1 < m && (grid[i+1][j] == 2||grid[i+1][j] == 5||grid[i+1][j] == 6)){
                    q.push({i+1,j});
                }
            } else if(grid[i][j] == 5){
                if(i-1 >= 0 && (grid[i-1][j] == 2||grid[i-1][j] == 3||grid[i-1][j] == 4)){
                    q.push({i-1,j});
                }

                if(j-1 >= 0 && (grid[i][j-1] == 1||grid[i][j-1] == 4||grid[i][j-1] == 6)){
                    q.push({i,j-1});
                }
            } else if(grid[i][j] == 6){
                if(i-1 >= 0 && (grid[i-1][j] == 2||grid[i-1][j] == 3||grid[i-1][j] == 4)){
                    q.push({i-1,j});
                }

                if(j+1 < n && (grid[i][j+1] == 1||grid[i][j+1] == 3||grid[i][j+1] == 5)){
                    q.push({i,j+1});
                }
            }
            
            grid[i][j] = 0;
        }

        return false;
    }
};