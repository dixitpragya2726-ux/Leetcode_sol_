class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        vector<int>res;
       
        stack<int>st;
        for(int i =0;i<asteroids.size();i++){
            bool x = true;
            if(!st.empty() && st.top()>0 && asteroids[i]<0){
                while(!st.empty() && st.top()>0 && asteroids[i]<0){
                if(abs(asteroids[i])>st.top()){
                    st.pop();
                }
                else if(abs(asteroids[i])<st.top()){
                    break;
                }
                else{
                    x = false;
                    st.pop();
                    break;
                }
            }
                if(x && (st.empty() || st.top() < 0)){
                    st.push(asteroids[i]);
                }
        }
            else{
                st.push(asteroids[i]);
            }
        }
        while(!st.empty()){
            res.push_back(st.top());
            st.pop();
        }
        reverse(res.begin(),res.end());
        return res;
    }
};