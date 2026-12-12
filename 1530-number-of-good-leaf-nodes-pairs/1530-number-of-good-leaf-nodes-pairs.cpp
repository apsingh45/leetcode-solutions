/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */

class Graph {
    unordered_map<TreeNode*,vector<TreeNode*>> adj;
public:
    void addEdge(TreeNode* u,TreeNode* v){
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    int dfsHelper(TreeNode* root,int dist,int currDist,unordered_set<TreeNode*>& leafs,
    unordered_set<TreeNode*>& visited){
        visited.insert(root);
        if(currDist > dist) return 0;

        if(currDist != 0 && leafs.find(root) != leafs.end()){
            return 1;
        }

        int ans = 0;
        for(auto a : adj[root]){
            if(visited.find(a) == visited.end()){
                ans += dfsHelper(a,dist,currDist+1,leafs,visited);
            }
        }

        return ans;
    }

    int dfs(TreeNode* root,int dist,unordered_set<TreeNode*>& leafs){
        unordered_set<TreeNode*> visited;
        return dfsHelper(root,dist,0,leafs,visited);
    }
};
class Solution {
public:
    unordered_set<TreeNode*> leafs;
    void postorder(TreeNode* root,TreeNode* parent,Graph &g){
        if(root == NULL) return;

        postorder(root->left,root,g);
        postorder(root->right,root,g);
        g.addEdge(root,parent);
        if(root->left == NULL && root->right == NULL) leafs.insert(root);

    }
    int countPairs(TreeNode* root, int distance) {
        Graph g;
        postorder(root,NULL,g);

        int ans = 0;
        for(auto a : leafs){
            ans += g.dfs(a,distance,leafs);
        }

        return ans/2;
    }
};