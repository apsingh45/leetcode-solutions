class Solution {
public:
    bool carPooling(vector<vector<int>>& trips, int capacity) {
        vector<int> v(1001,0);

        for(auto trip : trips){
            int n = trip[0];
            int from = trip[1];
            int to = trip[2];

            v[from] += n;
            v[to] -= n; 
        }

        int x = 0;
        for(int a : v){
            x += a;
            if(x > capacity) return false;
        }

        return true;
    }
};