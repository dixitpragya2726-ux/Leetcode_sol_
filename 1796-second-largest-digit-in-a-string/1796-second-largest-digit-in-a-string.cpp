class Solution {
public:
    int secondHighest(string s) {
        vector<int>res;
        for(int i =0;i<s.size();i++){
            if(s[i] >='0' && s[i]<='9'){
                res.push_back(s[i]-'0');
            }
        }
        sort(res.begin(),res.end());
        res.erase(unique(res.begin(),res.end()),res.end());
        int n = res.size();
        if(n>=2 && res[n-1]!=res[n-2]){
            return res[n-2];
        }
        return -1;
    }
};