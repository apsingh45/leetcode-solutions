class Solution {
public:
    long long appealSum(string s) {
        int n = s.size();
        vector<int> v(26, -1);
        long long ans = 0;
        
        for (int i = 0;i < n;i++){
            int prev = v[s[i] - 'a'];
            long long left = i - prev;
            long long right = n - i;
            long long x = left*right;
            ans += x;
            v[s[i] - 'a'] = i;
        }
        return ans;
    }
};