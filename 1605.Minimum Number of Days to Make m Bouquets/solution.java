class Solution {
    public boolean bouquets(int[] bloomDay,int m,int k, int days){
        int adj = 0;
        int made_b = 0;
        for(int i:bloomDay){
            if(i<=days){
                adj++;
            }else{
                adj=0;
            }
            if(adj==k){
                made_b++;
                adj=0;
            }
        }
        return made_b>=m;
    }
    public int minDays(int[] bloomDay, int m, int k) {
        if((long)m*k > bloomDay.length){
            return -1;
        }
        int left = bloomDay[0];
        int right = left;
        for(int i:bloomDay){
            if(i>right){
                right = i;
            }
            if(i<left){
                left = i;
            }
        }

        int res = 0;
        while(left<=right){
            int mid = left+(right-left)/2;
            if(bouquets(bloomDay,m,k,mid)){
                res = mid;
                right = mid - 1;
            }else{
                left = mid + 1;
            }
        }
        return res;
    }
}