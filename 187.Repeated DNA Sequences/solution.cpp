class Solution {
public:
    vector<string> findRepeatedDnaSequences(string s) {
        unordered_set<string> count;
        unordered_set<string> res;
        string win = "";
        int n = s.size();
        
        if(n <= 10) {
            return {};
        }
        
        for(int i = 0; i < 10; i++) {
            win += s[i];
        }

        count.insert(win);
        
        for(int i = 10; i < n; i++) {
            win.erase(win.begin());
            win.push_back(s[i]);
            if(count.find(win) != count.end()) {
                res.insert(win);
            } else {
                count.insert(win);
            }
        }
        return vector<string>(res.begin(), res.end());
    }
};