// Brute Force 
// Time complexity O(n^2)
// Space Complexity = O(1)
class Solution1 {
public:
    int numSub(string s) {
        int n = s.size();
        const int MOD = 1e9 + 7;
        int ans = 0;
        for(int i = 0;i < n;i++){
            if(s[i] == '1'){
                for(int j = i;j<n;j++){
                    if(s[j] == '0'){
                        break;
                    } else{
                        ans = (ans + 1) % MOD;
                    }
                }
            }
        }
        return ans;
    }
};

// Optimal Approach
// Time Complexity O(n)
// Space Somplexity O(1)
class Solution {
public:
    int numSub(string s) {
        int n = s.size();
        const int MOD = 1e9 + 7;
        int ans = 0;
        for(int i = 0;i<n;i++){
            if(s[i] == '1'){
                int count = 0;
                while(i < n && s[i] == '1'){
                    i++;
                    count = (count + 1) % MOD;
                }
                cout << count << " ";
                long long x = ((1LL * (count)*(count+1))/2) % MOD;
                cout << x << endl;
                ans = (ans + x) % MOD;
            }
        }
        return ans;
    }
};