class Solution {
public:

    bool check(int n){

        if(n <= 0) return false; // base cases

        if(n == 1) return 1;

        if(n % 3 != 0){
            return false;
        }

        return check(n/3); // recursively checking n
    }
    bool isPowerOfThree(int n) {
        
        return check(n);
    }
};