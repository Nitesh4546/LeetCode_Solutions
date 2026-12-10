class Solution {
    public boolean isPerfectSquare(int num) {
        long l = 0;
        long r = num;

        while(l<=r){
            long mid = l+(r-l)/2;
            long sqr = mid*mid*1l;
            if(sqr==num){
                return true;
            }
            if(sqr > num){
                r = mid - 1;
            }else{
                l = mid + 1;
            }
        }
        return false;
    }
}