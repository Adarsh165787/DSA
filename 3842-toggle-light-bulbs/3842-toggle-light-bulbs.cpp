class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& arr) {
        int n = arr.size();
        unordered_map<int,int> mpp;
        for(auto i : arr){
            mpp[i]++;
        }
        vector<int> ans;
        for(auto i :mpp){
            if(i.second %2 ==1){
                ans.push_back(i.first);
            }
        }
        sort(ans.begin(),ans.end());
        return ans;
    }
};