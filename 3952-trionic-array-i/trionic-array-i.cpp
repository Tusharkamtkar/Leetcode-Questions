class Solution {
public:
    bool isTrionic(vector<int>& nums) {
        
        int n = nums.size();

        bool inc1 = false;
        bool dec  = false;
        bool inc2 = false;

        int i = 0;
        for(; i+1 < n && nums[i] < nums[i+1]; i++){ // ; for external initialization 
            inc1 = true;
        }

        if(!inc1) return false;

        for(; i+1 < n && nums[i] > nums[i+1]; i++){
            dec = true;
        }

        if(!dec) return false;

        for(; i+1 < n && nums[i] < nums[i+1]; i++){
            inc2 = true;
        }

        if(!inc2 || i != n-1) return false;

        return true;
    }
};