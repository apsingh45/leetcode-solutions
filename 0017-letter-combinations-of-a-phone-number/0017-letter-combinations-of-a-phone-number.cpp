class Solution {
public:
    unordered_map<char,vector<char>> pn;
    vector<string> ans;

    void helper(string digits,string curr){
        if(digits.size() == 0){
            ans.push_back(curr);
        }

        vector<char> n = pn[digits[0]];
        for(char ch : n){
            helper(digits.substr(1),curr + ch);
        }

        
    }
    vector<string> letterCombinations(string digits) {
        pn['2'] = {'a','b','c'};
        pn['3'] = {'d','e','f'};
        pn['4'] = {'g','h','i'};
        pn['5'] = {'j','k','l'};
        pn['6'] = {'m','n','o'};
        pn['7'] = {'p','q','r','s'};
        pn['8'] = {'t','u','v'};
        pn['9'] = {'w','x','y','z'};

        helper(digits,"");
        return ans;
    }
};