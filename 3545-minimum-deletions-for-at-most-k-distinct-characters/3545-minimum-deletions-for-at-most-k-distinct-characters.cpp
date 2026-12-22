class Solution {
public:
    int minDeletion(string s, int k) {
        int count =0;
        unordered_map<char,int>res;
        for(int i =0;i<s.size();i++){
            res[s[i]]++;
        }
        vector<pair<int,char>> v;
        for(auto &x:res){
            v.push_back({x.second,x.first});
        }
        sort(v.begin(),v.end());
        if(v.size()>k){
            while(v.size()>k){
                count+=v[0].first;
                v.erase(v.begin());
            }
        }
    return count;
    }
};