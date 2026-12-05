class Solution {
public:
    string resultingString(string s) {
        stack<char>st;
        for(int i =0;i<s.size();i++){
            if(!st.empty()){
            int x = st.top();
                if(abs(x-s[i]) == 1 || abs(x-s[i]) == 25){
                st.pop();
                }
                else{
                    st.push(s[i]);
                }
            }
            else{
                st.push(s[i]);
            }
        }
        string res = "";
        while(!st.empty()){
            res+=st.top();
            st.pop();
        }
        reverse(res.begin(),res.end());
        return res;
    }
};