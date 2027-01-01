class Solution {
public:
    int countWords(vector<string>& w1, vector<string>& w2) {
        unordered_map<string, int> c1, c2;
        for (const string& s : w1) c1[s]++;
        for (const string& s : w2) c2[s]++;

        int count = 0;
        for (const auto& [word, freq] : c1) {
            if (freq == 1 && c2[word] == 1) {
                count++;
            }
        }
        return count;
    }
};