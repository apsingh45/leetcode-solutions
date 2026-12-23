class Solution {
public:
    string interpret(string command) {
        int n = command.size();
        string ans = "";

        for(int i = 0;i<n;){
            if(command[i] == 'G'){
                ans += 'G';
                i++;
            } else if(command[i] == '('){
                if(command.substr(i,4) == "(al)"){
                    ans += "al";
                    i += 4;
                } else {
                    ans += "o";
                    i += 2;
                }
            }
        }
        return ans;
    }
};