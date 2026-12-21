class Solution {
public:
    vector<vector<int>> highestPeak(vector<vector<int>>& isWater) {
        int m = isWater.size();
        int n = isWater[0].size();

        vector<vector<int>> ans(m,vector<int> (n,0));

        queue<pair<int,pair<int,int>>> q;
        for(int i = 0;i<m;i++){
            for(int j = 0;j<n;j++){
                if(isWater[i][j] == 1){
                    q.push(make_pair(0,make_pair(i,j)));
                    isWater[i][j] == -1;
                }
            }
        }

        while(!q.empty()){
            auto a = q.front();
            q.pop();

            int val = a.first + 1;
            int i = a.second.first;
            int j = a.second.second;

            if(i-1 >= 0 && ans[i-1][j] == 0 && isWater[i-1][j] == 0){
                q.push(make_pair(val,make_pair(i-1,j)));
                ans[i-1][j] = val;
            }

            if(i+1 < m && ans[i+1][j] == 0 && isWater[i+1][j] == 0){
                q.push(make_pair(val,make_pair(i+1,j)));
                ans[i+1][j] = val;
            }

            if(j-1 >= 0 && ans[i][j-1] == 0 && isWater[i][j-1] == 0){
                q.push(make_pair(val,make_pair(i,j-1)));
                ans[i][j-1] = val;
            }

            if(j+1 < n && ans[i][j+1] == 0 && isWater[i][j+1] == 0){
                q.push(make_pair(val,make_pair(i,j+1)));
                ans[i][j+1] = val;
            }
        }

        return ans;
    }
};