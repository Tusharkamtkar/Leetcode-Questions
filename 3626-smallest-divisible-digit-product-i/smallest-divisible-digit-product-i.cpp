class Solution {
public:
    int smallestNumber(int n, int t) {

        while(true){

            int num = 1;
            int temp = n;

            while(temp > 0){

                int digit = temp % 10;

                num *= digit;

                temp = temp / 10;
            }

            if(num % t == 0){
                return n;
            }
            else{
                n++;
            }
        }
    }
};