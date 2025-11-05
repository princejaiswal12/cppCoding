#include<iostream>
#include<stack>
using namespace std;
bool isBalance(string s){
    if(s.size()%2!=0) return false;
    stack<char> st;
    for(int i=0;i<s.size();i++){
        if(s[i]=='('){
            st.push(s[i]);
        }
        else{
            if(st.size()==0) return false;
            if(st.top()=='(') st.pop();
            else return false;
        }
    }
    if(st.size()==0) return true;
    else return false;
}
int main(){
    string s="()()()";
    cout<<isBalance(s)<<endl;

}