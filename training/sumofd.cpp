#include<iostream>
using namespace std;
int digit(int n,int ans){
    if(n==0) return ans;
    digit(n/10,ans+n%10);
}
int main(){
    int n = 38;
    int ans = 0;
    cout<<digit(n,ans);
}