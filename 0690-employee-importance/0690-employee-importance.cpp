/*
// Definition for Employee.
class Employee {
public:
    int id;
    int importance;
    vector<int> subordinates;
};
*/

class Solution {
public:
    int dfs(int node,unordered_map<int,int> imp,unordered_map<int,vector<int>> adj){
        int ans = imp[node];

        for(auto a : adj[node]){
            ans += dfs(a,imp,adj);
        }

        return ans;
    }
    int getImportance(vector<Employee*> employees, int id) {
        unordered_map<int,int> imp;
        unordered_map<int,vector<int>> adj;

        for(auto &e : employees){
            int id = e->id;
            int importance = e->importance;
            vector<int> childs =  e->subordinates;

            imp[id] = importance;
            for(int a : childs){
                adj[id].push_back(a);
            }
        }
        return dfs(id,imp,adj);
    }
};