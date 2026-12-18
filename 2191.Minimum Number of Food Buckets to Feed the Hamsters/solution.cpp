class Solution {
public:
    int minimumBuckets(string s) {
        int res = 0;
        int n = s.size();
        vector<char> temp(s.begin(), s.end());

        for(int i = 0; i < n; i++) {
            if(temp[i] == 'H') {

                // left most;
                if(i == 0) {
                    if(i + 1 < n && temp[i + 1] == '.') {
                        temp[i + 1] = 'B';
                    }else {
                        return -1;
                    }
                }else if(i > 0 && i < n - 1) { // middle
                    if(temp[i - 1] == 'B' || temp[i + 1] == 'B') {
                        continue;
                    } else if(temp[i + 1] == '.'){ // check if right is empty
                        temp[i + 1] = 'B';
                    } else if(temp[i - 1] == '.'){// check is left is empty
                        temp[i - 1] = 'B';
                    } else {
                        return -1; // middle ham
                    }
                } else { // rightmost
                    if(temp[i - 1] == '.') { // place on left
                        temp[i - 1] = 'B';
                    } else if(temp[i - 1] == 'B') { // hav food
                        continue;
                    } else {
                        return -1; // middle ham
                    }
                }
            }
        }

        // count
        for(char c: temp) {
            if(c == 'B') {
                res++;
            }
        }
        return res;
    }
};