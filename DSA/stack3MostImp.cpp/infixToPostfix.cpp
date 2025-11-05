#include<iostream>
#include<stack>
using namespace std;
int prio(char ch){
    if(ch=='+' || ch=='-') return 1;
    else return 2;
} 
string solve(string val1,string val2,char ch){
    //we have to store prefix
    string s = "";
    s += val1;
    s += val2;
    s.push_back(ch);
    return s;
}
int main(){ 
    string s = "(2+6)*4/8-3";
    stack<string> val;
    stack<char> op;
    for(int i=0;i<s.length();i++){
        //check if s[i] is a digit 
        // int ascii = (int)(s[i]); // not needed in comperision it will automaticaly change to ascii
        if(s[i]>=48 && s[i]<=57){ //digit
            val.push(to_string(s[i]-48));
        }
        else{ // s[i]-> *,+,-,/
            if(op.size()==0)  op.push(s[i]);
            else if(s[i]=='(') op.push(s[i]);
            else if(op.top()=='(') op.push(s[i]);
            else if(s[i]==')'){
                while(op.top()!='('){
                    char ch = op.top();
                    op.pop();
                    string val2 = val.top();
                    val.pop();
                    string val1 = val.top();
                    val.pop();
                    string ans = solve(val1,val2,ch);
                    val.push(ans);
                }
                op.pop(); //remove ( bracket
            }
            else if(prio(s[i])>prio(op.top())) op.push(s[i]);
            else{ // work ,priority(s[i])<= priority(op.top())
                while(op.size()>0 && prio(s[i])<=prio(op.top())){
                    //val1 op val2
                    char ch = op.top();
                    op.pop();
                    string val2 = val.top();
                    val.pop();
                    string val1 = val.top();
                    val.pop();
                    string ans = solve(val1,val2,ch);
                    val.push(ans);
                }
                op.push(s[i]);
            }
        }
    }
    while(op.size()>0){
        //work
        char ch = op.top();
        op.pop();
        string val2 = val.top();
        val.pop();
        string val1 = val.top();
        val.pop();
        string ans = solve(val1,val2,ch);
        val.push(ans);

    }
    cout<<val.top()<<endl;
    cout<<(2+6)*4/8-3;

}
