class Solution {
public:
    int maxArea(vector<int>& arr) {
        int n = arr.size();
        int i =0,j = n-1;
        int ans =0;
        while(i < j){
            int mini = min(arr[i],arr[j]);
            int area = mini*(j-i);
            ans = max(area,ans);
            if (arr[i] < arr[j])
                i++;
            else
                j--;
        }
        return ans;
    }
};