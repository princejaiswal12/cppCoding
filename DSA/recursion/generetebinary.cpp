#include<iostream>
using namespace std;
void generete(string s,int n){
    if(n==0){
        cout<<s<<endl;
        return;
    }
    generete(s+"0",n-1);
    if(s==""|| s[s.length()-1]=='0') generete(s+'1',n-1);
    //for non repeating 1
}
int main(){
    int n = 4;
    generete("",n);
}