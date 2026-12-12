class Solution {
public:
    int minimumDistance(vector<int>& nums) {
        
        int n = nums.size();

        unordered_map<int, vector<int>> mpp;

        int mini = INT_MAX;

        for(int k = 0; k < n; k++){

            mpp[nums[k]].push_back(k);

            if(mpp[nums[k]].size() >= 3){

                vector<int> &vec = mpp[nums[k]];

                int size = vec.size();

                int i = vec[size-3]; // [...., i,j,k]

                mini = min(mini, (k-i));
            }
        }
        return mini == INT_MAX ? -1 : 2*mini;
    }
};