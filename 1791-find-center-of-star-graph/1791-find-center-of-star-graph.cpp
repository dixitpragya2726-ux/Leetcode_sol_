class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        unordered_map<int,int>res;
        for(int i =0;i<edges.size();i++){
            res[edges[i][0]]++;
            res[edges[i][1]]++;
        }
        for(auto it:res){
            if(it.second == res.size()-1){
                return it.first;
            }
        }
        return -1;
    }
};