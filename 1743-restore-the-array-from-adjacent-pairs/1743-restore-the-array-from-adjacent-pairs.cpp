class Graph{
    unordered_map<int,vector<int>> adj;
public:
    unordered_set<int> visited;
    vector<int> ans;
    void addEdge(int u,int v){
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    void dfs(int node){
        visited.insert(node);
        ans.push_back(node);

        for(auto a : adj[node]){
            if(visited.find(a) == visited.end()){
                dfs(a);
            }
        }
    }

};
    
class Solution {
public:
    vector<int> restoreArray(vector<vector<int>>& adjacentPairs) {
        Graph g;
        unordered_map<int,int> mp;
        for(auto e : adjacentPairs){
            g.addEdge(e[0],e[1]);
            mp[e[0]]++;
            mp[e[1]]++;
        }

        int start = 0;

        for(auto a : mp){
            if(a.second == 1){
                start = a.first;
                break;
            }
        }

        g.dfs(start);
        return g.ans;
    }
};