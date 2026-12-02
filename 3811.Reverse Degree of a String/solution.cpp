class Solution {
public:
    int reverseDegree(string s) {
        int n = s.size();
        int sum_ = 0;
        for(int i=0;i<n;i++){
            int ind = 'z' - s[i] +1;
            sum_ += ind*(i+1);
        }
        return sum_;
    }
};