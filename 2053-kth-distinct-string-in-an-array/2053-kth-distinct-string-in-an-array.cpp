class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        int cnt = 0;
        unordered_map<string,int>res;
        for(int i =0;i<arr.size();i++){
            res[arr[i]]++;
        }
        for(int i =0;i<arr.size();i++){
            if(res[arr[i]] == 1){
                cnt++;
                if(cnt == k){
                    return arr[i];
                }
            }
            else{
                continue;
            }
        }
        return "";

    }
};