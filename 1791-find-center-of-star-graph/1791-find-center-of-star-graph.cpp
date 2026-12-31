class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int x1 = edges[0][0];
        int y1 = edges[0][1];
        int x2 = edges[1][0];
        int y2 = edges[1][1];

        int ans = -1;
        if(x1 == x2 || x1 == y2) ans = x1;
        if(y1 == x2 || y1 == y2) ans = y1;

        return ans;
    }
};