class Solution {
public:
    int candyDistribution(int a, int c) {
        // queue<int> ad(adul, -1);
        // queue<int> ch(chil, -1);
        int time = 0;
        c++; // bob
        while(true) {
            if(c <= 8) {
                break;
            } else if(a < 4) {
                c -= (4 - a + 8);
                a = 0;
                if(c <= 0) {
                    break;
                }
            } else {
                c -= 8;
                a -= 4;
            }
            time += 5;
        }
        return time;
    }
};