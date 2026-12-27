class MinStack {
    vector<int>arr;
    vector<int>mini;
    int Top;
public:
    MinStack() {
       Top = -1;
    }
    
    void push(int value) {
        if(Top == -1){
            arr.push_back(value);
            mini.push_back(value);
            Top++;
        }
        else if (value > mini.back()){
            arr.push_back(value);
            Top++;
        }
        else{
            mini.push_back(value);
            arr.push_back(value);
            Top++;
        }
    }
    
    void pop() {
        if(Top == -1){
            return;
        }
        if(arr[Top] == mini.back()){
            mini.pop_back();
            arr.pop_back();
            Top--;
        }
        else{
            arr.pop_back();
            Top--;
        }
    }
    
    int top() {
        return arr[Top];
    }
    
    int getMin() {
        return mini.back();
    }
};

/**
 * Your MinStack object will be instantiated and called as such:
 * MinStack* obj = new MinStack();
 * obj->push(value);
 * obj->pop();
 * int param_3 = obj->top();
 * int param_4 = obj->getMin();
 */