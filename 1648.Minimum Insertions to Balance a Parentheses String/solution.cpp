class Solution {
public:
    int minInsertions(string s) {
        int insrt = 0;
        int need = 0;
        
        for(char c: s) {
            if(c == '(') {
                need += 2; // 2 ')' needed

                if(need % 2) { // if need not even we insert
                    insrt++;
                    need--;
                }
            }else {//  for ')'
                need--;
                if(need < 0) { // need is neg we insert ( and need 2 )
                    insrt++;
                    need += 2;
                }
            }
        }
        return insrt + need;
    }
};