class Solution {
public:
    bool isNStraightHand(vector<int>& hand, int groupSize) {
        unordered_map<int,int> mp;
        sort(hand.begin(),hand.end());
        for(int a : hand) mp[a]++;
        
        for(int i = 0;i<hand.size();i++){
            if(mp[hand[i]] == 0) continue;
            else{
                for(int j = hand[i];j < hand[i]+groupSize;j++){
                    if(mp.find(j) == mp.end() || mp[j] <= 0) return false;
                    else{
                        mp[j]--;
                    }
                }
            }
        }
        return true;
    }
};