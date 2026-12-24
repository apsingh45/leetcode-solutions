class Solution {
public:
    bool isAlienSorted(vector<string>& words, string order) {
        unordered_map<char,int> mp;

        for(int i = 0;i<26;i++){
            mp[order[i]] = i;
        }

        int n = words.size();
        for(int i = 0;i<n-1;i++){
            int a = words[i].size();
            int b = words[i+1].size();

            int x = min(a,b);
            bool flag = true;
            for(int j = 0;j<x;j++){
                if(mp[words[i][j]] > mp[words[i+1][j]]){
                    flag = false;
                    return false;
                }
                else if(mp[words[i][j]] < mp[words[i+1][j]]){
                    flag = false;
                    break;
                }
            }

            if(flag && b < a) return false;
        }

        return true;
    }
};