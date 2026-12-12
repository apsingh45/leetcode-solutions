class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size();

        sort(nums.begin(),nums.end());
        long long a = abs(1LL * nums[0] * nums[1]);
        long long b = abs(1LL * nums[n-1] * nums[n-2]);
        long long c = abs(1LL * nums[0] * nums[n-1]);

        long long ans = max({a,b,c});
        ans *= 100000;

        return ans;
    }
};