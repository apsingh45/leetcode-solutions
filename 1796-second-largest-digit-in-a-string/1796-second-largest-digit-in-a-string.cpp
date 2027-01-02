class Solution {
public:
    int secondHighest(string s) {
        unordered_set <int> st;
        for(char ch : s){
            if(ch <= '9' && ch >= '0'){
                st.insert(ch - '0');
            }
        }
        vector<int> v(st.begin(),st.end());
        sort(v.begin(),v.end(),greater<int>());
        if(v.size() <= 1) return -1;
        
        return v[1];
    }
};