class Solution {
public:
    int minimumSum(int num) {
        string s = to_string(num);

        sort(s.begin(),s.end());

        string a1 = "";
        a1 += s[0];
        a1 += s[3];
        string b1 = "";
        b1 += s[1];
        b1 += s[2];

        string a2 = "";
        a2 += s[0];
        a2 += s[2];
        string b2 = "";
        b2 += s[1];
        b2 += s[3];

        int x1 = stoi(a1);
        int y1 = stoi(b1);
        int x2 = stoi(a2);
        int y2 = stoi(b2);

        int ans = min(x1+y1,x2+y2);

        return ans;

    }
};