class Solution {
public:
    // double myPow(double x, int n) {
    //     long long N=n;
    //     if(N==0){
    //         return 1.0;
    //     }
    //     if(N<0){
    //         x=1/x;
    //         N=-N;
    //     }
    //     return POW(x,N);

    // }
    // double POW(double x,long long n){
    //     if(n==0){
    //         return 1.0;
    //     }
    //     double half=POW(x,n/2);
    //     if(n%2==0){
    //         return half*half;
    //     }
    //     else{
    //         return half*half*x;
    //     }
    // }

    //REVISION 1
    double myPow(double x,int n){
        long long N=n;
        if(N==0){
            return 1.0;
        }
        if(N<0){
            x=1/x;
            N=-N;
        }
        return POW(x,N);
    }
    double POW(double x,long long n){
        if(n==0){
            return 1.0;
        }
        double half=POW(x,n/2);
        if(n%2==0){
            return half*half;
        }
        else{
            return half*half*x;
        }

    }
};