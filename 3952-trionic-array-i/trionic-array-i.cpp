class Solution {
public:
    bool isTrionic(vector<int>& nums) {
        
        int n = nums.size();

        int i = 0;

        while(i+1 < n && nums[i] < nums[i+1]){ // increasing
            i++;
        }
        if(i == 0 || i == n-1){ // increasing continusly till end
            return false;
        }

        while(i+1 < n && nums[i] > nums[i+1]){ // decreasing
            i++;
        }
        if(i == n-1){ // decreasing is till last 
            return false;
        }

        while(i+1 < n && nums[i] < nums[i+1]){ // again increasing
            i++;
        }
        if(i == n-1){
            return true;
        }
        return false;
    }
};