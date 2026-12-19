class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int k =0;
        int n = words.size();
        for(int i =0;i<n;i++){
            for(int j =0;j<words[i].size();j++){
                if(s[k] != words[i][j] || k == s.size()){
                    return false;
                }
                k++;
            }
            if(k == s.size()){
                return true;
            }
        }
        return false;
    }
};