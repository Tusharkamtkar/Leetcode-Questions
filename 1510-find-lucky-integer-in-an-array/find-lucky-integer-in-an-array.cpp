class Solution {
public:
    int findLucky(vector<int>& arr) {
        int mx = *max_element(arr.begin(),arr.end());
        vector<int> freq(mx+1, 0);

        for (auto& x : arr) {
            freq[x]++;
        }

        for (int i = mx; i > 0; i--) {

            if (i == freq[i]) {
                return i;
            }
        }
        return -1;
    }
};