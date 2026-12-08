class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        vector<long long> prefix(nums.begin(),nums.end());
        int n = nums.size();
        for(int i = 1;i<n;i++){
            prefix[i] = prefix[i-1] + prefix[i];
        }

        long long totalSum = prefix[n-1];
        long long ans = INT_MAX;
        int idx = 0;

        for(int i = 0;i<n;i++){

            long long firstAvg = prefix[i] / (i+1);
            long long secondAvg = 0;
            if(i != n-1) secondAvg = (totalSum - prefix[i]) / (n-i-1);

            long long diff = abs(firstAvg - secondAvg);
            
            if(diff < ans){
                ans = diff;
                idx = i;
            }
        }
        return idx;
    }
};