class Solution {
public:
    int pivotInteger(int n) {
        long long  sum2=((long long)n*(n+1))/2,sum1=0;
        for(int i=1;i<=n;i++){
            sum1+=i;
            if(sum1==sum2){
                return i;
            }
            sum2-=i;
        }
        return -1;
    }
};