#include<iostream>
#include<stack>
using namespace std;
string solve(string val1,string val2,char ch){
    //we have to store prefix
    string s = "";
    s += val1;
    s.push_back(ch);
    s += val2;
    return s;
}
int main(){ 
    string s = "-/*+26483";
    stack<string> val;
    for(int i=s.length()-1;i>=0;i--){
        if(s[i]>=48 && s[i]<=57){ //digit
            val.push(to_string(s[i]-48));
        }
        else{ // s[i]-> *,+,-,/
            string val1 = val.top();
            val.pop();
            string val2 = val.top();
            val.pop();
            string ans = solve(val1,val2,s[i]);
            val.push(ans); 
        }
    }
    cout<<val.top()<<endl;
    cout<<"2+6*4/8-3";

}
