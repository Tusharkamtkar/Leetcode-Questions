class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        
        string temp = "";

        for(auto &word : words){

            temp += word;

            if(temp == s){ // it only checks once coz in cpp if size is similar of strings then only checks
                return true;
            }
        }
        return false;
    }
};