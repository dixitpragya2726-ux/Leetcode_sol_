class Solution {
public:
    bool isoperand(string s){
        if(s == "+" || s== "-" ||s == "*" || s == "/"){
            return false;
        }
        return true;  
    }
    int evalRPN(vector<string>& tokens) {
        stack<int>st;
        int x1 =0;
        int x2 = 0;
        for(int i=0;i<tokens.size();i++){
            if(isoperand(tokens[i])){
                int x = stoi(tokens[i]);
                st.push(x);
            }
            else{
                if(!st.empty()){
                    x2 = st.top();
                    st.pop();
                    x1 = st.top();
                    st.pop();
                }
                if(tokens[i] == "+"){
                    st.push(x1+x2);
                }
                else if(tokens[i] == "-"){
                    st.push(x1-x2);
                }
                else if(tokens[i] == "*"){
                    st.push(x1*x2);
                }
                else if(tokens[i] == "/"){
                    st.push(x1/x2);
                }
            }
        }
        return st.top();
    }
};