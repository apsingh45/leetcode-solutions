class Solution {
public:
    bool isValidSerialization(string preorder) {
        int a = 0;
        int n = preorder.size();
        if(n == 1 && preorder[0] == '#') return true; 
        for(int i = 0;i<n;i++){
            if(preorder[i] == ',') continue;
            else if(preorder[i] == '#'){
                if(a == 0) return false;
                a--;
            } else {
                if(i == 0) a += 2;
                else {
                    if(a == 0) return false;
                    else a++;
                }
                while(i < n && preorder[i] >= '0' && preorder[i] <= '9') i++;
                i--;
            }
        }
        return a == 0;
    }
};