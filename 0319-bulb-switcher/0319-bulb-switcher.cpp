class Solution {
public:
    int bulbSwitch(int n) {
        // vector<bool> arr(n+1,false);
        // for(int i =1;i<=n;i++){
        //     for(int j =i;j<=n;j += i){
        //         arr[j] = !arr[j];
        //     }
        // }
        // int count =0;
        // for(int i =1;i<=n;i++){
        //     if(arr[i] == true){
        //         count++;
        //     }
        // }
        // return count;
        return sqrt(n);

    }
};