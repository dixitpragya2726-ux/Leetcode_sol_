class Solution {
public:
    vector<int> nextGreaterElements(vector<int>& nums) {
        stack<int>st;
        vector<int>res;
        int n = nums.size();
        for(int i=2*n;i>=0;i--){
            int idx = i%n;
            while(!st.empty() && st.top()<=nums[idx]){
                st.pop();
            }
            if(i >=0 && i<n){
                if(st.empty()){
                    res.push_back(-1);
                }
                else{
                    res.push_back(st.top());
                }
            }
            st.push(nums[idx]);   
            
        }
        reverse(res.begin(),res.end());
        return res;
    }
};