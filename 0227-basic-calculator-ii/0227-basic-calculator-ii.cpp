class Solution {
public:
    bool isopt(char x){
        if(x == '+' || x == '-'|| x == '*' || x == '/')return true;
        return false;
    }
    bool isopd(char x){
        if(x>='0' && x<= '9') return true; 
        return false;
    }
    int precedence(char x){
        if(x == '*' || x == '/')return 2;
        if(x == '+' || x == '-')return 1;
        return -1;
    }
    int operate(int a, int b , char x){
        if(x == '+')return b+a;
        if (x == '-')return b-a;
        if (x == '*')return b*a;
        if(x == '/')return b/a;
        return -1;
    }
    int calculate(string s) {
        stack<char>opt;
        stack<int>opd;
        for(int i =0;i<s.size();i++){
            if(isopd(s[i])){
                string x = "";
                while(i<s.size() && isopd(s[i])){
                    x+= s[i];
                    i++;
                }
                opd.push(stoi(x));
            }
            if(isopt(s[i])){
                while(!opt.empty() && opd.size()>=2 && precedence(s[i])<=precedence(opt.top())){
                int x1 = opd.top();
                opd.pop();
                int x2 = opd.top();
                opd.pop();
                opd.push(operate(x1,x2,opt.top()));
                opt.pop();
                }
                opt.push(s[i]);
            }
            if(s[i] == ' '){
                continue;
            }
        }
        while(!opd.empty() && !opt.empty()){
            if(opd.size()>=2){
                int x1 = opd.top();
                opd.pop();
                int x2 = opd.top();
                opd.pop();
                opd.push(operate(x1,x2,opt.top()));
                opt.pop();
            }
        }
        return opd.top();
    }
};