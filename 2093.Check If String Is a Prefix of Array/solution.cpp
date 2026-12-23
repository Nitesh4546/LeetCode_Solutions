class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string org = "";
        for(string& word: words) {
            org += word;
            if (org == s) {
                return true;
            }
            if (org.size() >= s.size()) {
                return false;
            }
        }
        return false;
    }
};