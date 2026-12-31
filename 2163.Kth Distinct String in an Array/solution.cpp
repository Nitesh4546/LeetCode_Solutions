class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string, int> rec;
        for(const string &s: arr) {
            rec[s]++;
        }
        for(const string &s: arr) {
            if(rec[s] == 1) {
                k--;
                if(k == 0) {
                    return s;
                }
            }
        }
        return "";
    }
};