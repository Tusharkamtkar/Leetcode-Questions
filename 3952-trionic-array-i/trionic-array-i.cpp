class Solution {
public:
    bool isTrionic(vector<int>& nums) {
        
        int n = nums.size();

        int i = 0;

        while(i+1 < n && nums[i] < nums[i+1]){
            i++;
        }

        int j = i;

        while(i+1 < n && nums[i] > nums[i+1]){
            i++;
        }

        int k = i;

        while(i+1 < n && nums[i] < nums[i+1]){
            i++;
        }

        if(j > 0 &&
           k > j &&
           i > k && 
           i == n-1){
            return true;
        }
        return false;
    }
};