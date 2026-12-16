class Solution {
public:
    int totalMoney(int n) {
        
        int result = 0;

        int start_monday = 1;
        
        while(n > 0){

            int money = start_monday;

            for(int day = 1; day <= min(n,7); day++){ // calculates by week

                result += money;
                money++;
            }

            n = (n-7); // reduced by week
            start_monday++;
        }
        return result;
    }
};