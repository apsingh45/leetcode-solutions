class Solution {
public:
    int dfs(int i,int j,int a,vector<vector<int>>& grid){
        grid[i][j] = a;

        int m = grid.size();
        int n = grid[0].size();

        int ans = 1;
        if(i-1 >= 0 && grid[i-1][j] == 1){
            ans += dfs(i-1,j,a,grid);
        }

        if(i+1 < m && grid[i+1][j] == 1){
            ans += dfs(i+1,j,a,grid);
        }

        if(j-1 >= 0 && grid[i][j-1] == 1){
            ans += dfs(i,j-1,a,grid);
        }

        if(j+1 < n && grid[i][j+1] == 1){
            ans += dfs(i,j+1,a,grid);
        }

        return ans;
    }

    int largestIsland(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        
        int a = 2;
        unordered_map<int,int> mp;
        for(int i = 0;i < m;i++){
            for(int j = 0;j < n;j++){
                if(grid[i][j] == 1){
                    int x = dfs(i,j,a,grid);
                    mp[a] = x;
                    a++;
                }
            }
        }

        int ans = INT_MIN;

        for(int i = 0;i < m;i++){
            for(int j = 0;j < n ;j++){
                if(grid[i][j] == 0){
                    int x = 1;
                    set<int> st;
                    if(i-1 >= 0 && grid[i-1][j]!=0 && st.find(grid[i-1][j]) == st.end()){
                        x += mp[grid[i-1][j]];
                        st.insert(grid[i-1][j]);
                    }

                    if(j-1 >= 0 && grid[i][j-1]!=0 && st.find(grid[i][j-1]) == st.end()){
                        x += mp[grid[i][j-1]];
                        st.insert(grid[i][j-1]);
                    }

                    if(i+1 < m && grid[i+1][j]!=0 && st.find(grid[i+1][j]) == st.end()){
                        x += mp[grid[i+1][j]];
                        st.insert(grid[i+1][j]);
                    }

                    if(j+1 < n && grid[i][j+1]!=0 && st.find(grid[i][j+1]) == st.end()){
                        x += mp[grid[i][j+1]];
                        st.insert(grid[i][j+1]);
                    }

                    ans = max(ans,x);
                }
            }
        }
        if(ans == INT_MIN) return n*m;
        return ans;
    }
};