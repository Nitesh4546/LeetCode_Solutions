bool bouquets(int* bloomDay,int bloomDaySize, int m, int k,int days){
    int adj = 0;
    int made_bouq = 0;
    for(int i=0;i<bloomDaySize;i++){
        if(bloomDay[i]<=days){
            adj++;
        }else{
            adj =0;
        }
        if(adj == k){
            made_bouq++;
            adj = 0;
        }
    }
    return made_bouq>=m;
}
int minDays(int* bloomDay, int bloomDaySize, int m, int k) {
    if((long)m*k>bloomDaySize){
        return -1;
    }
    int left = bloomDay[0];
    int right = 0;
    for(int i=0;i<bloomDaySize;i++){
        if(bloomDay[i]>right){
            right = bloomDay[i];
        }if(bloomDay[i]<left){
            left = bloomDay[i];
        }
    }
    int res = 0;
    while(left<=right){
        int mid = left+(right-left)/2;
        
        if(bouquets(bloomDay,bloomDaySize,m,k,mid)){
            res = mid;
            right = mid - 1;
        }else{
            left = mid + 1;
        }
    }
    return res;
}