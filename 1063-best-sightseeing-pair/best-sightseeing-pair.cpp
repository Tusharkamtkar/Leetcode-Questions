class Solution {
public:
    int maxScoreSightseeingPair(vector<int>& values) {
        
        int n = values.size();

        int best = INT_MIN;

        int leftMax = values[0]-0;

        for(int i = 1; i < n; i++){

            int right = values[i]-i;
            int left  = leftMax;

            best = max(best, right+left);

            leftMax = max(leftMax, values[i]+i);
        }
        return best;
    }
};