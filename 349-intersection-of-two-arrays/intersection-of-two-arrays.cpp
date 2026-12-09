class Solution {
public:
    vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {
        
        unordered_set<int> st(nums1.begin(), nums1.end());

        vector<int> ans;

        for(int i = 0; i < nums2.size(); i++){
            
            auto it = st.find(nums2[i]);

            if(it != st.end()){
                ans.push_back(nums2[i]);
                st.erase(it);
            }
        }

        return ans;
    }
};