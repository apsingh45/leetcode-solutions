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
class Solution {
public:
    void dfs(TreeNode* root,TreeNode* par,unordered_map<int,vector<int>>&mp){
        if(root == NULL) return;

        dfs(root->left,root,mp);
        dfs(root->right,root,mp);
        if(par == NULL) mp[-1].push_back(root->val);
        else mp[par->val].push_back(root->val);
    }
    bool flipEquiv(TreeNode* root1, TreeNode* root2) {
        unordered_map<int,vector<int>> mp1;
        unordered_map<int,vector<int>> mp2;

        dfs(root1,NULL,mp1);
        dfs(root2,NULL,mp2);

        if(mp1.size() != mp2.size()) return false;
        bool ans = true;

        for(auto a : mp1){
            if(mp2.find(a.first) == mp2.end()) return false;
            else{
                auto x = a.second;
                auto y = mp2[a.first];

                sort(x.begin(),x.end());
                sort(y.begin(),y.end());

                if(x != y) return false;
            }
        }
        return true;
    }
};