class Solution {
public:
    string resultingString(string s) {
        stack<char> st;

        for(char ch : s){
            if(st.size() == 0){
                st.push(ch);
            } else if(abs(st.top() - ch) == 1 || abs(st.top() - ch) == 25){
                st.pop();
            } else {
                st.push(ch);
            }
        }

        string ans = "";

        while(!st.empty()){
            char ch = st.top();
            st.pop();

            ans += ch;
        }

        reverse(ans.begin(),ans.end());
        return ans;
    }
};