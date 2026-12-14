class Solution {
public:
    int minSwaps(string s) {
        int n = s.size();

        int oddOnes = 0;
        int evenOnes = 0;
        int oddZeros = 0;
        int evenZeros = 0;

        for(int i = 0;i<n;i++){
            if(i%2 == 0){
                if(s[i] == '1') evenOnes++;
                else evenZeros++;
            } else {
                if(s[i] == '1') oddOnes++;
                else oddZeros++;
            }
        }

        int ones = evenOnes + oddOnes;
        int zeros = evenZeros + oddZeros;

        if(n%2 == 0 && (ones > n/2 || zeros > n/2)){
            return -1;
        }
        if(n%2 == 1 && ((ones - 1) > n/2 || (zeros - 1) > n/2)){
            return -1;
        }

        int ans = 0;
        if(n%2 == 0){
            ans = min(evenOnes,oddOnes);
        } else {
            if(ones > zeros) ans = oddOnes;
            else ans = oddZeros;
        }
        
        return ans;
    }
};