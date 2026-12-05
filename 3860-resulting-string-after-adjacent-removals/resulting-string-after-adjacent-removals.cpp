class Solution {
public:
    string resultingString(string s) {
        
        stack<char> st;

        for(char &ch : s){

            if(!st.empty()){

                if(abs(st.top() - ch) == 1 || abs(st.top() - ch) == 25){

                    st.pop();
                    continue;
                }
            }
            st.push(ch);
        }
        string ans;

        while(!st.empty()){

            ans.push_back(st.top());
            st.pop();
        }

        reverse(ans.begin(), ans.end());
        
        return ans;
    }
};