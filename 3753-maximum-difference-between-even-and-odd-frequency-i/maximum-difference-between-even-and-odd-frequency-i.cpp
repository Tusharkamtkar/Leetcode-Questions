class Solution {
public:
    int maxDifference(string s) {
        
        int n = s.size();

        vector<int> freq(26, 0);

        for(char &ch : s){
            freq[ch - 'a']++;
        }

        int maxiOdd  = 0;
        int miniEven = n+1;

        for(int i = 0; i < 26; i++){

            if(freq[i] == 0) continue;

            if((freq[i] % 2) == 0){

                miniEven = min(miniEven, freq[i]);
            }
            else{

                maxiOdd = max(maxiOdd, freq[i]);
            }
        }

        return maxiOdd - miniEven;
    }
};