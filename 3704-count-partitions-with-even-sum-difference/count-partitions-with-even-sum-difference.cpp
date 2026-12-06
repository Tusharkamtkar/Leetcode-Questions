class Solution {
public:
    int countPartitions(vector<int>& nums) {
        
        int n = nums.size();

        int count = 0;

        int sum = 0;

        for(int i = 0; i < n; i++){

            sum += nums[i];
        }

        int leftSum = 0;

        for(int i = 0; i < n-1; i++){
            leftSum = nums[i];

            int rightSum = sum - leftSum;

            if((leftSum - rightSum) % 2 == 0){
                count++;
            }
        }
        return count;
    }
};