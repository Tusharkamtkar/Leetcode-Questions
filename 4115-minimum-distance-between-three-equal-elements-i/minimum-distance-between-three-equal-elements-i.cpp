class Solution {
public:
    int minimumDistance(vector<int>& nums) {
        
        int n = nums.size();

        int mini = INT_MAX;

        for(int i = 0; i < n; i++){

            for(int j = i+1; j < n; j++){

                if(nums[i] == nums[j]){

                    for(int k = j+1; k < n; k++){

                        if(nums[j] == nums[k]){  // gereralize the formula as we know i < j < k always

                            mini = min(mini, 2*(k-i));
                        }
                    }
                }
            }
        }
        return mini == INT_MAX ? -1 : mini;
    }
};