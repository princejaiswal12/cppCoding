#include<iostream>
using namespace std;
string reverse(string& s,int i){
    if(s.size()==1) return;
    reverse(substr(s.begin()+i))+s[i];
}
int main(){
    string s = "prince";
    reverse(s,0);
}