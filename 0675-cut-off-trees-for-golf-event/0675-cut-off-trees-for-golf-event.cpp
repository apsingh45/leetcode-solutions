class Solution {
public:
    int bfs(int i,int j,int x,int y,vector<vector<int>>& forest){
        int m = forest.size();
        int n = forest[0].size();

        vector<vector<bool>> visited(m, vector<bool>(n,false));
        visited[i][j] = true;

        queue<pair<int,pair<int,int>>> q;
        q.push({0,{i,j}});

        while(!q.empty()){
            auto a = q.front();
            q.pop();

            int val = a.first;
            int xi = a.second.first;
            int yi = a.second.second;

            if(xi == x && yi == y){
                forest[xi][yi] = 1;
                return val;
            }

            // up
            if(xi-1 >= 0 && forest[xi-1][yi] != 0 && visited[xi-1][yi] == false){
                q.push({val+1,{xi-1,yi}});
                visited[xi-1][yi] = true;
            }
            
            // down
            if(xi+1 < m && forest[xi+1][yi] != 0 && visited[xi+1][yi] == false){
                q.push({val+1,{xi+1,yi}});
                visited[xi+1][yi] = true;
            }
            
            // left
            if(yi-1 >= 0 && forest[xi][yi-1] != 0 && visited[xi][yi-1] == false){
                q.push({val+1,{xi,yi-1}});
                visited[xi][yi-1] = true;
            }

            // right
            if(yi+1 < n && forest[xi][yi+1] != 0 && visited[xi][yi+1] == false){
                q.push({val+1,{xi,yi+1}});
                visited[xi][yi+1] = true;
            }

        }
        return -1;
    }
    int cutOffTree(vector<vector<int>>& forest) {
        int m = forest.size();
        int n = forest[0].size();

        if(forest[0][0] == 0) return -1;
        unordered_map<int,pair<int,int>> mp;
        priority_queue<int,vector<int>,greater<int>> pq;

        for(int i = 0;i<m;i++){
            for(int j = 0;j<n;j++){
                if(forest[i][j] > 1){
                    mp[forest[i][j]] = make_pair(i,j);
                    pq.push(forest[i][j]);
                }
            }
        }

        int result = 0;
        int a = bfs(0,0,mp[pq.top()].first,mp[pq.top()].second,forest);
        if(a == -1) return -1;
        result += a;

        while(pq.size() > 1){
            int src = pq.top();
            pq.pop();
            int dest = pq.top();

            int x1 = mp[src].first;
            int y1 = mp[src].second;

            int x2 = mp[dest].first;
            int y2 = mp[dest].second;

            int ans = bfs(x1,y1,x2,y2,forest);

            if(ans == -1) return -1;
            result += ans;
        }
        return result;
    }
};