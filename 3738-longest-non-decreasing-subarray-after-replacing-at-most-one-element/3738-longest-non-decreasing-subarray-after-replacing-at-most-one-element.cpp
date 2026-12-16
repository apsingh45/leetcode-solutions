class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        if(n <= 2) return n;
        vector<int> prefix(n,1);
        vector<int> suffix(n,1);

        int ans = 0;
        int a = 1;

        for(int i = 1;i < n;i++){
            if(nums[i-1] <= nums[i]){
                a++;
                prefix[i] = a;
                ans = max(ans,a);
            } else {
                a = 1;
            }
        }

        a = 1;
        for(int i = n-2;i >= 0;i--){
            if(nums[i] <= nums[i+1]){
                a++;
                suffix[i] = a;
                ans = max(ans,a);
            } else {
                a = 1;
            }
        }

        for(int i = 0;i < n;i++){

            int x = 0;
            if(i != 0) x = prefix[i-1];
            int y = 0;
            if(i != n-1) y = suffix[i+1];

            if(i != 0 && i != n-1 && nums[i-1] <= nums[i+1]) ans = max(ans,x+y+1);
            else ans = max({ans,x+1,y+1});
        }

        return ans;
    }
};