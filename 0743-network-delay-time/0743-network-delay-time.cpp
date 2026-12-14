class Solution {
public:
    void dfs(unordered_map<int,vector<pair<int,int>>> &adj,vector<int>&dist,int t,int k){
        for(auto neighbour : adj[k]){
            if(t + neighbour.second < dist[neighbour.first]){
                dist[neighbour.first] = t + neighbour.second;
                dfs(adj,dist,t + neighbour.second,neighbour.first);
            }
        }
    }
    
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        unordered_map<int,vector<pair<int,int>>> adj;

        for(auto t : times){
            adj[t[0]].push_back(make_pair(t[1],t[2]));
        }

        vector<int> dist(n+1,INT_MAX);

        dist[k] = 0;
        dfs(adj,dist,0,k);

        int ans = -1;

        for(int i = 1;i<dist.size();i++){
            int a = dist[i];
            cout << a << " ";
            if(a == INT_MAX) return -1;
            ans = max(a,ans);
        }
        return ans;
    }
};

class Solution2 {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        unordered_map<int,vector<pair<int,int>>> adj;

        for(auto t : times){
            adj[t[0]].push_back(make_pair(t[1],t[2]));
        }

        vector<int> dist(n+1,INT_MAX);

        dist[k] = 0;

        priority_queue<pair<int,int>> pq;
        pq.push({0,k});

        while(!pq.empty()){
            auto a = pq.top();
            int t = a.first;
            pq.pop();

            for(auto neighbour : adj[a.second]){
                if(t + neighbour.second < dist[neighbour.first]){
                    dist[neighbour.first] = t + neighbour.second;
                    pq.push(make_pair(t + neighbour.second,neighbour.first));
                }
            }
        }


        int ans = -1;

        for(int i = 1;i<dist.size();i++){
            int a = dist[i];
            cout << a << " ";
            if(a == INT_MAX) return -1;
            ans = max(a,ans);
        }
        return ans;
    }
};