class Solution {
public:
    int findLucky(vector<int>& arr) {

        int n = arr.size();

        unordered_map<int, int> mpp;

        for (auto& x : arr) {
            mpp[x]++;
        }

        int lucky = -1;

        for (int i = 0; i < n; i++) {

            if (mpp[arr[i]] == arr[i]) {
                lucky = max(lucky, arr[i]);
            }
        }
        return lucky;
    }
};