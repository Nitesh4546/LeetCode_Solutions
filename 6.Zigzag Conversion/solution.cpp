class Solution {
public:
    string convert(string s, int numRows) {
        if(numRows <= 1) return s;

        vector<string> rex(numRows, "");

        int j = 0;
        int dir = -1;
        int n = s.size();

        for(int i = 0; i < n; i++) {
            rex[j] += s[i];
            if(j == numRows - 1 || j == 0) {
                dir = -dir;
            }
            if(dir == 1) {
                j++;
            }else {
                j--;
            }
        }
        string res;
        for(string a: rex) {
            res += a;
        }
        return res;
    }
};