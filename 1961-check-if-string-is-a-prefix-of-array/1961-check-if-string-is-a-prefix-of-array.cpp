class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n = s.size();
        int m = words.size();

        string a = "";
        int j = 0;
        while(j < m && a.size() < n && words[j].size() <= n - a.size()){
            a += words[j];
            j++;
        }

        if(a.size() < n) return false;
        
        a = a.substr(0,n);

        return a == s;
    }
};