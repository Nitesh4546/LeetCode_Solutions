class Solution {
public:
    string replaceDigits(string s) {
        // even -> lett
        // odd -> dig
        string res = "";
        int n = s.size();

        for(int i = 0; i < n; i++) {
            if(i % 2) { // odd
                res += (char)((int)s[i - 1] + s[i] - '0');
            }else {
                res += s[i];
            }
        }
        return res;
    }
};