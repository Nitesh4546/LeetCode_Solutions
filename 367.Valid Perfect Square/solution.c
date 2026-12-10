bool isPerfectSquare(int num) {
    int l = 0;
    int r = num;

    while(l<=r){
        long mid = l+(r-l)/2;
        long long sqr = mid*mid;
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