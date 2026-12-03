class Solution {
public:
    int help(string word, char ch){
        for(int i =0;i<word.size();i++){
            if(word[i] == ch){
                return i;
            }
        }
        return -1;
    }
    string reversePrefix(string word, char ch) {
        stack<char>st;
        int x = help(word,ch);
        if(x == -1){
            return word;
        }
        for(int i =0;i<x+1;i++){
            st.push(word[i]);
        }
        string s = "";
        while(!st.empty()){
            s+=st.top();
            st.pop();
        }
        s = s+word.substr(x+1);
        return s;
    }
};