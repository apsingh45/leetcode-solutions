class Solution {
public:
    int minCost(vector<int>& nums1, vector<int>& nums2) {
        unordered_map<int,int> mp1;
        unordered_map<int,int> mp2;

        for(int a : nums1){
            mp1[a]++;
            mp2[a] = 0;
        }

        for(int a : nums2){
            mp2[a]++;
            if(mp1.find(a) == mp1.end()){
                mp1[a] = 0;
            }
        }

        int sum = 0;

        for(auto a : mp1){
            int val = a.first;

            int x = a.second;
            int y = mp2[val];

            if((x+y) % 2 == 1) return -1;

            int diff = abs(x-y);
            sum += diff;
        }
        
        return sum/4;
    }
};