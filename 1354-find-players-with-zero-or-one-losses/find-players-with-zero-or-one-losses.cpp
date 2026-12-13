class Solution {
public:
    vector<vector<int>> findWinners(vector<vector<int>>& matches) {
        
        int n = matches.size();

        unordered_map<int, int> mpp;

        for(int i = 0; i < n; i++){

            int loser = matches[i][1];
            mpp[loser]++;
        }

        vector<int> notLost;
        vector<int> lostOnce;

        for(int i = 0; i < n; i++){

            int winner = matches[i][0];
            int loser  = matches[i][1];

            if(mpp.find(winner) == mpp.end()){ // not in lost array

                notLost.push_back(winner);
                mpp[winner] =  2; // so that not be added agiain
            }

            if(mpp[loser] == 1){
                lostOnce.push_back(loser); // losses only once
            }
        }

        sort(notLost.begin(), notLost.end());
        sort(lostOnce.begin(), lostOnce.end());

        return {notLost, lostOnce};
    }
};