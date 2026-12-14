class Solution {
public:
    int countDigits(int num) {
        vector<int> nums;
        int temp = num;
        while(temp!=0){
            nums.push_back(temp%10);
            temp/=10;
        }
        int k = 0;
        for(int i:nums){
            if(num%i==0){
                k++;
            }
        }
        return k;
    }
};