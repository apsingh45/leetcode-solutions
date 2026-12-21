class Solution {
public:
    int minOperations(vector<int>& nums, int k) {
        priority_queue<long long,vector<long long>,greater<long long>> pq(nums.begin(),nums.end());

        int count = 0;
        while(pq.size() >= 2 && pq.top() < k){
            int a = pq.top();
            pq.pop();
            int b = pq.top();
            pq.pop();

            int x = min(a,b);
            int y = max(a,b);

            long long z = ((1LL*x*2) + y);
            pq.push(z);

            count++;
        }
        return count;
    }
};