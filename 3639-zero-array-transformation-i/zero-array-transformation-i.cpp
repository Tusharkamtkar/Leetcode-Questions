class Solution {
public:
    bool isZeroArray(vector<int>& nums, vector<vector<int>>& queries) {
        
        int n = nums.size();

        vector<int> diff(n,0); // diff. array technique

        for(auto &query : queries){

            int start = query[0];
            int end   = query[1];

            int dec   = 1; // given decrement we have to make 

            diff[start] += dec;
            
            if(end+1 < n){
                diff[end+1] -= dec;
            }
        }

        vector<int> cummArr(n,0);
        int cummSum = 0;

        for(int i = 0; i < n; i++){

            cummSum   += diff[i];
            cummArr[i] = cummSum;
        }

        for(int i = 0; i < n; i++){
            if(cummArr[i] < nums[i]){
                return false;
            }
        }
        return true;
    }
};