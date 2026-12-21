class Solution {
public:
    vector<vector<int>> queensAttacktheKing(vector<vector<int>>& queens, vector<int>& king) {
        vector<vector<int>> ans;
        vector<vector<int>> grid(8,vector<int>(8,0));
        int kx = king[0];
        int ky = king[1];

        grid[kx][ky] = 1;

        for(auto queen : queens){
            int qx = queen[0];
            int qy = queen[1];

            grid[qx][qy] = 2;
        }

        // left
        for(int j = ky;j >= 0;j--){
            if(grid[kx][j] == 2){
                ans.push_back({kx,j});
                cout << 1 << " ";
                break;
            }
        }

        // right
        for(int j = ky;j < 8;j++){
            if(grid[kx][j] == 2){
                ans.push_back({kx,j});
                cout << 2 << " ";
                break;
            }
        }

        // up
        for(int i = kx;i >= 0;i--){
            if(grid[i][ky] == 2){
                ans.push_back({i,ky});
                cout << 3 << " ";
                break;
            }
        }

        // down
        for(int i = kx;i < 8;i++){
            if(grid[i][ky] == 2){
                ans.push_back({i,ky});
                cout << 4 << " ";
                break;
            }
        }

        // d1
        int i = kx;
        int j = ky;

        while(i >= 0 && j >= 0){
            if(grid[i][j] == 2){
                ans.push_back({i,j});
                cout << 5 << " ";
                break;
            }
            i--;
            j--;
        }

        // d2
        i = kx;
        j = ky;

        while(i < 8 && j >= 0){
            if(grid[i][j] == 2){
                ans.push_back({i,j});
                cout << 6 << " ";
                break;
            }
            i++;
            j--;
        }

        // d3
        i = kx;
        j = ky;

        while(i >= 0 && j < 8){
            if(grid[i][j] == 2){
                ans.push_back({i,j});
                cout << 7 << " ";
                break;
            }
            i--;
            j++;
        }

        // d4
        i = kx;
        j = ky;

        while(i < 8 && j < 8){
            if(grid[i][j] == 2){
                ans.push_back({i,j});
                cout << 8 << " ";
                break;
            }
            i++;
            j++;
        }

        return ans;
    }
};