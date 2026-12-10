class Solution {
public:
    unordered_set<string> concat(unordered_set<string> a,unordered_set<string> b){
        unordered_set<string> ans;

        for(string x : a){
            for(string y : b){
                string z = x + y;
                ans.insert(z);
            }
        }

        return ans;
    }
    unordered_set<string> helper(string s,int start,int end){
        unordered_set<string> ans;
        unordered_set<string> curr;
        curr.insert("");

        int i = start;
        while(i < end){
            char ch = s[i];

            if(ch == ','){
                ans.insert(curr.begin(),curr.end());
                curr.clear();
                curr.insert("");
                i++;
            } else if(ch == '{'){
                int b = 1;
                int j = i+1;

                while(j < end && b > 0){
                    if(s[j] == '{') b++;
                    else if(s[j] == '}') b--;
                    j++;
                }
                unordered_set<string> a = helper(s,i+1,j-1);
                curr = concat(curr,a);
                i = j;
            } else {
                unordered_set<string> a;

                for(string x : curr){
                    a.insert(x+ch);
                }
                curr = a;
                i++;
            }

        }
        ans.insert(curr.begin(), curr.end());
        return ans;
    }
    vector<string> braceExpansionII(string expression) {
        unordered_set<string> result = helper(expression,0,expression.size());
        vector<string> ans(result.begin(),result.end());

        sort(ans.begin(),ans.end());
        return ans;
    }
};