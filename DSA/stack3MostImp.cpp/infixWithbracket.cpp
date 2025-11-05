#include<iostream>
#include<stack>
using namespace std;
int prio(char ch){
    if(ch=='+' || ch=='-') return 1;
    else return 2;
}
int solve(int val1,int val2,char ch){
    if(ch=='+') return val1+val2;
    else if(ch=='-') return val1-val2;
    else if(ch=='*') return val1*val2;
    else return val1/val2;
} 
int main(){ 
    string s = "(2+6)*4/8-3";

    stack<int> val;
    stack<char> op;
    for(int i=0;i<s.length();i++){
        //check if s[i] is a digit 
        // int ascii = (int)(s[i]); // not needed in comperision it will automaticaly change to ascii
        if(s[i]>=48 && s[i]<=57){ //digit
            val.push(s[i]-48);
        }
        else{ // s[i]-> *,+,-,/
            if(op.size()==0)  op.push(s[i]);
            else if(s[i]=='(') op.push(s[i]);
            else if(op.top()=='(') op.push(s[i]);
            else if(s[i]==')'){
                while(op.top()!='('){
                    char ch = op.top();
                    op.pop();
                    int val2 = val.top();
                    val.pop();
                    int val1 = val.top();
                    val.pop();
                    int ans = solve(val1,val2,ch);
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
                    int val2 = val.top();
                    val.pop();
                    int val1 = val.top();
                    val.pop();
                    int ans = solve(val1,val2,ch);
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
        int val2 = val.top();
        val.pop();
        int val1 = val.top();
        val.pop();
        int ans = solve(val1,val2,ch);
        val.push(ans);

    }
    cout<<val.top()<<endl;
    cout<<(2+6)*4/8-3;

}
