class Solution {
public:
    int countSetbits(int n){
        string num = bitset<10>(n).to_string();

        int count = 0;
        for(char ch : num){
            if(ch == '1') count++;
        }

        return count;
    }
    int sumIndicesWithKSetBits(vector<int>& nums, int k) {
        int sum = 0;

        for(int i = 0;i<nums.size();i++){
            if(countSetbits(i) == k) sum += nums[i];
        }

        return sum;
    }
};