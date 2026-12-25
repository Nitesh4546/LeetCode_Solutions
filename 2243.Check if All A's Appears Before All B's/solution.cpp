class Solution {
public:
    bool checkString(string s) {
        int n = s.size();
        int a = 0;
        while(a < n && s[a] == 'a') {a++;};
        while(a < n && s[a] == 'b') {a++;};
        return a == n;
    }
};