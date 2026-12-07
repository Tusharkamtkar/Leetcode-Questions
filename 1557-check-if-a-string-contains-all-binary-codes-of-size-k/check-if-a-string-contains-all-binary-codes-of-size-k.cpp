class Solution {
public:
    bool hasAllCodes(string s, int k) {
        
        unordered_set<string> st;

        int l = 0;
        int n = s.size();

        for(int r = 0; r < n; r++){

            if(r-l+1 == k){
                string sub = s.substr(l,k);

                st.insert(sub);
                l++;
            }
        }

        // for(auto it:st){
        //     cout<<it<<" ";
        // } 

        return st.size() == pow(2,k);
    }
};