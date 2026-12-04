class Solution {
public:    
    int calPoints(vector<string>& operations) {
        stack<int>sz;
        int sum = 0;
        for(int i =0;i<operations.size();i++){
            if(operations[i] == "C"){
                sz.pop();
            }
            else if(operations[i] == "D"){
                int x = sz.top();
                sz.push(x*2);
            }
            else if(operations[i] == "+"){
                int x = sz.top();
                sz.pop();
                int y = sz.top()+x;
                sz.push(x);
                sz.push(y);
            }
            else{
                int z = stoi(operations[i]);
                sz.push(z);
            }
        }
        while(!sz.empty()){
            sum+=sz.top();
            sz.pop();
        }
        return sum;
        
    }
};