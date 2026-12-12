class Solution {
public:
    int minimumDistance(vector<int>& nums) {
        
        int n = nums.size();

        unordered_map<int, vector<int>> mpp;

        int mini = INT_MAX;

        for(int k = 0; k < n; k++){

            mpp[nums[k]].push_back(k); // stores the common indexes

            if(mpp[nums[k]].size() >= 3){

                vector<int> &vec = mpp[nums[k]];

                int size = vec.size();

                int i = vec[size-3]; // [.,..,.. i,j,k] mutiple values are there we need nearest

                mini = min(mini, 2*(k-i)); // formula derived coz i < j < k always
            }
        }
        return mini == INT_MAX ? -1 : mini;
    }
};