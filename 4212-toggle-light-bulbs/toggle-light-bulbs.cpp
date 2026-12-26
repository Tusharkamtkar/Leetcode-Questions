class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        
        vector<int> status(101, 0);

        for(int &bulb : bulbs){

            if(status[bulb] == 1){
                status[bulb] = 0;
            }
            else{
                status[bulb] = 1;
            }
        }
        
        vector<int> ans;

        for(int i = 0; i < 101; i++){

            if(status[i] == 1){
                ans.push_back(i);
            }
        }
        return ans;
    }
};