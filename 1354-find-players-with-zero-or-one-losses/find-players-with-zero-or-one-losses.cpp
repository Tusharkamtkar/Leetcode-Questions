class Solution {
public:
    vector<vector<int>> findWinners(vector<vector<int>>& matches) {
        
        int n = matches.size();

        unordered_map<int, int> mpp;

        for(int i = 0; i < n; i++){

            int loser = matches[i][1];

            mpp[loser]++;
        }

        vector<int> neverLost;
        vector<int> losstOnce;

        for(int i = 0; i < n; i++){

            int winner = matches[i][0]; // winner 
            int loser  = matches[i][1]; // loser

            if(mpp.find(winner) == mpp.end()){ // not able to find winner as loser

                neverLost.push_back(winner);

                mpp[winner] = 2; // controlling duplicacy
            }

            if(mpp[loser] == 1){
                losstOnce.push_back(loser);
            }
        }

        sort(neverLost.begin(), neverLost.end());
        sort(losstOnce.begin(), losstOnce.end());

        return {neverLost, losstOnce};
    }
};