class Solution {
public:
    bool isMatching(string s,string sub,unordered_map<char,set<int>>& mp){
        int n = s.size();

        for(int i = 0;i<n;i++){
            if(s[i] != sub[i]){
                char a = sub[i];
                char b = s[i];
                if(mp.find(a) == mp.end() || mp[a].find(b) == mp[a].end()) return false;
            }
        }
        return true;
    }

    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        unordered_map<char,set<int>> mp;

        for(auto a : mappings){
            mp[a[0]].insert(a[1]);
        }

        int n = s.size();
        int m = sub.size();

        bool ans = false;
        for(int i = 0;i<=n-m;i++){
            string a = s.substr(i,m);
            ans |= isMatching(a,sub,mp);
        }
        return ans;
    }
};