class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        stack<int> st;

        for(int a : asteroids){
            if(st.size() == 0) st.push(a);
            else if(a > 0) st.push(a);
            else {
                if(st.top() == abs(a)){
                    st.pop();
                } else if(st.top() > abs(a)){
                    continue;
                } else {
                    while(!st.empty() && st.top() > 0 && st.top() < abs(a)){
                        st.pop();
                    }
                    bool flag = true;
                    while(!st.empty() && st.top() == abs(a)){
                        st.pop();
                        flag = false;
                        break;
                    }
                    if(flag && (st.size() == 0 || st.top() < 0)) st.push(a);    
                }
            }
        }

        vector<int> ans;
        while(!st.empty()){
            int a = st.top();
            st.pop();
            ans.push_back(a);
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};