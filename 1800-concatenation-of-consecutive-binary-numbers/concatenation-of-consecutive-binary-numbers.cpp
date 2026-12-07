class Solution {
public:
    int modulo = 1e9+7;

    int concatenatedBinary(int n) {
        
        long result = 0;

        int digits = 0;

        for(int num = 1; num <= n; num++){

            if( (num & (num-1)) == 0){ // checks power of 2 nd if num is power of 2 bits increases
                digits++;
            }

            result = ((result << digits) % modulo + num) % modulo;
        }
        return result;
    }
};