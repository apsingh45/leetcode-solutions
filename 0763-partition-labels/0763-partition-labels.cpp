class Solution {
public:
    vector<int> partitionLabels(string s) {
        int n = s.size();
        vector<int> ans;
        unordered_map<char,int> mp;

        for(int i = 0;i<n;i++){
            mp[s[i]] = i;
        }

        for(int i = 0;i<n;i++){
            int j = mp[s[i]];
            for(int k = 0;k<j;k++){
                j = max(j,mp[s[k]]);
            }
            ans.push_back(j-i+1);
            i = j;
        }

        return ans;
    }
};