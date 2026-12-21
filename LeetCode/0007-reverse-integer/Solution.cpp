class Solution {
public:
    int reverse(int x) {
        long rev=0;
        //int temp=x;
        while(x){
            //temp=x;
            // int l_d=temp%10;
            
            rev=rev*10+x%10;
            x=x/10;
        }
        if(rev>INT_MAX||rev<INT_MIN){
            return 0;
        }
        else{
            return (int)rev;
        }
    }
};