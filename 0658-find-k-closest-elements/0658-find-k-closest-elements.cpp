class Solution {
public:
    vector<int> findClosestElements(vector<int>& arr, int k, int x) {
        priority_queue<int,vector<int>,greater<int>> pq;

        for(int i = 0;i<arr.size();i++){
            if(pq.size() < k) pq.push(arr[i]);

            else{
                int a = pq.top();

                if(abs(a-x) > abs(arr[i]-x)){
                    pq.pop();
                    pq.push(arr[i]);
                } else continue;
            }
        }

        vector<int> ans(k,0);
        for(int i = 0;i < k;i++){
            ans[i] = pq.top();
            pq.pop();
        }

        return ans;
    }
};