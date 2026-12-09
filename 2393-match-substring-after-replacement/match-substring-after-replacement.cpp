class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        
        int m = s.size();
        int n = sub.size();

        unordered_map<char, unordered_set<char>> mpp; 

        for(auto &mapping : mappings){ // storing key value pair from mappings in mpp

            char from = mapping[0];
            char to   = mapping[1];

            mpp[from].insert(to);
        }

        for(int i = 0; i <= m-n; i++){

            bool found = true;

            for(int j = 0; j < n; j++){

                char c1 = sub[j];
                char c2 = s[i+j]; // accessing char from s

                if(c1 != c2 && !mpp[c1].count(c2)){

                    found = false;
                    break;
                }
            }
            if(found == true){
                return true;
            }
        }
        return false;
    }
};