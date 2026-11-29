class Solution {
public:
    int countOdds(int low, int high) {
        
        int odd_Till_High = (high + 1) / 2;

        int odd_Till_Low = (low) / 2;

        return odd_Till_High - odd_Till_Low;
    }
};