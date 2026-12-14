class Solution {
public:
    int largestAltitude(vector<int>& gain) {
        
        int n = gain.size();

        int maxAlti = 0;
        int currAlti = 0;

        for(int i = 0; i < n; i++){

            currAlti += gain[i];
            maxAlti = max(maxAlti, currAlti);
        }
        return maxAlti;
    }
};