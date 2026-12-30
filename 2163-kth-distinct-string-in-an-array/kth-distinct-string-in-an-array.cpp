class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {

        int n = arr.size();
        
        unordered_map<string,int> freq;

        for(string &str : arr){
            freq[str]++;
        }

        int i = 0;

        while(i < n){
            if(freq[arr[i]] == 1){
                k--;
            }

            if(k == 0){
                return arr[i];
            }
            i++;
        }
        return "";
    }
};