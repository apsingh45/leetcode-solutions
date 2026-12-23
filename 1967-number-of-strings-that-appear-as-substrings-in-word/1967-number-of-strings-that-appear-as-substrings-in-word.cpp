class Solution {
public:
    int numOfStrings(vector<string>& patterns, string word) {
        unordered_map<string,int> mp;

        for(auto a : patterns){
            mp[a]++;
        }

        int ans = 0;
        int n = word.size();
        for(int i = 0;i<n;i++){
            for(int j = i;j<n;j++){
                string a = word.substr(i,j-i+1);
                if(mp.find(a) != mp.end()){
                    ans += mp[a];
                    mp.erase(a);
                }
            }
        }

        return ans;
    }
};