class Solution {
public:
    string reorganizeString(string s) {
        int n = s.size();
        int maxFreq = 0;

        unordered_map<char,int> mp;

        for(char ch : s){
            mp[ch]++;
            maxFreq = max(maxFreq, mp[ch]);
        }
        string ans = "";
        if(n%2 == 0 && maxFreq > n/2) return ans;
        if(n%2 == 1 && maxFreq - 1 > n/2) return ans;

        priority_queue<pair<int,char>> pq;

        for(auto a : mp){
            pq.push({a.second,a.first});
        }

        while(!pq.empty()){
            auto a = pq.top();
            pq.pop();
            bool flag = false;
            pair<int,char> b ;
            if(pq.size() != 0){
                flag = true;
                b = pq.top();
                pq.pop();
            }

            ans += a.second;
            if(flag) ans += b.second;

            int x = a.first - 1;
            int y = 0;
            if(flag) y = b.first - 1;

            if(x != 0) pq.push({x,a.second});
            if(y != 0) pq.push({y,b.second});
        }
        return ans;
    }
};