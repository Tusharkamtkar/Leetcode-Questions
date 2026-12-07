class Solution {
public:

    bool hasDecimalDigitsStrict(double num) {
    return num != std::trunc(num);
}
    int countTriples(int n) {
        
        int count = 0;

        for(int a = 1; a <= n; a++){

            for(int b = a+1; b <= n; b++){

                int sum = ( (a*a) + (b*b) );

                double c = sqrt(sum);

                if(!hasDecimalDigitsStrict(c) && (int)c <= n ){
                    count+=2;
                }
            }
        }
        return count;
    }
};