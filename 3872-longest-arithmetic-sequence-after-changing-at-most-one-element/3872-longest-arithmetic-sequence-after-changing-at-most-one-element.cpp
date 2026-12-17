class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();
        vector<int>diff(n, 0);
        vector<int> prefix(n, 2);
        vector<int> suffix(n, 2);

        for (int i = 1;i < n;i++){
            diff[i] = nums[i] - nums[i-1];
        }
        prefix[0] = 1;
        suffix[n-1] = 1;

        for(int i = 2;i < n;i++){
            if(diff[i] == diff[i - 1]){
                prefix[i] = prefix[i-1] + 1;
            }
        }

        for(int i = n-3;i >= 0;i--){
            if(diff[i+1] == diff[i+2]){
                suffix[i] = suffix[i+1] + 1;
            }
        }

        int ans = 3;

        for(int i = 0;i < n;i++){
            if(i > 0){
                ans = max(ans,prefix[i-1] + 1);
            }
            if(i+1 < n){
                ans = max(ans,suffix[i+1] + 1);
            }

            ans = max(ans, max(prefix[i], suffix[i]));

            if(i > 0 && i+1 < n){
                int gap = nums[i+1] - nums[i-1];

                if (gap % 2 == 0) {
                    int d = gap / 2;

                    int a = 3;

                    if(i > 1 && diff[i-1] == d){
                        a += prefix[i-1] - 1;
                    }
                    if(i+2 < n && diff[i+2] == d){
                        a += suffix[i+1] - 1;
                    }
                    ans = max(ans,a);
                }
            }
        }

        return ans;
    }
};