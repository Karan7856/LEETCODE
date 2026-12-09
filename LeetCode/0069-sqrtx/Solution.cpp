class Solution {
public:
    int mySqrt(int x) {
        int i=1;
        while(i<=x/i){
            if(i*i>INT_MAX||i*i<INT_MIN){
            return 0;
        }
            i++;
        }
        i--;
        return i;
    }
};