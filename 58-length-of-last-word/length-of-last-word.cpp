class Solution {
public:
    int lengthOfLastWord(string s) {
        
       int length = 0;

       s.erase(

        find_if(s.rbegin(), s.rend(), [](unsigned char ch){
            return !isspace(ch);
        }).base(),
        s.end()
        );

        int n = s.size();

        int i = n-1;

       while(i >= 0 && s[i] != ' '){
        i--;
        length++;
       }

       return length;
    }
};