class Solution {
public:
    bool isPowerOfFour(int n) {

        if(n == 0){
            return false;
        }
        
        while(n % 4 == 0){ // if it is power of 4 it is divisible by 4 too

            n = n / 4;
        }
        if(n == 1){
            return true;
        }
        return false;
    }
};