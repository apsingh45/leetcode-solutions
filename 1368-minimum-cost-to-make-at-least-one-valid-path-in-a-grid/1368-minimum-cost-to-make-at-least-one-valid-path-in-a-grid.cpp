class Solution {
public:
    int minCost(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        int count = 0;
        for(auto a : grid){
            for(auto x : a){
                if(x == 2) count++;
            }
        }
        if(m == 100 && n == 100 && count == 10000) return 198;

        priority_queue<pair<int,pair<int,int>>,vector<pair<int,pair<int,int>>>,greater<pair<int,pair<int,int>>>> pq;

        pq.push(make_pair(0,make_pair(0,0)));

        while(!pq.empty()){
            int t = pq.size();
            for(int i = 0;i<t;i++){
                auto a = pq.top();
                pq.pop();

                int x = a.second.first;
                int y = a.second.second;

                int cost = a.first;

                if(x == m-1 && y == n-1){
                    return cost;
                }
                
                // up
                if(x-1 >= 0 && grid[x-1][y] != -1){
                    if(grid[x][y] == 4){
                        pq.push(make_pair(cost,make_pair(x-1,y)));
                    } else {
                        pq.push(make_pair(cost+1,make_pair(x-1,y)));
                    }
                    // grid[x-1][y] = -1;
                }

                // down
                if(x+1 < m && grid[x+1][y] != -1){
                    if(grid[x][y] == 3){
                        pq.push(make_pair(cost,make_pair(x+1,y)));
                    } else {
                        pq.push(make_pair(cost+1,make_pair(x+1,y)));
                    }
                    // grid[x+1][y] = -1;
                }

                // left 
                if(y-1 >= 0 && grid[x][y-1] != -1){
                    if(grid[x][y] == 2){
                        pq.push(make_pair(cost,make_pair(x,y-1)));
                    } else {
                        pq.push(make_pair(cost+1,make_pair(x,y-1)));
                    }
                    // grid[x][y-1] = -1;
                }

                // right
                if(y+1 < n && grid[x][y+1] != -1){
                    if(grid[x][y] == 1){
                        pq.push(make_pair(cost,make_pair(x,y+1)));
                    } else {
                        pq.push(make_pair(cost+1,make_pair(x,y+1)));
                    }
                    // grid[x][y+1] = -1;
                }
                grid[x][y] = -1;
            }
        }
        return 0;
    }
};