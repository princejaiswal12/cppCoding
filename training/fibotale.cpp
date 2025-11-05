#include<iostream>
using namespace std;
int fibo(int n,ans){
    if(n==0 && n==1) return ans;
    return fibo(n-1,ans)
}
int main(){
    int n = 5;
    int ans = 0;
    fibo(n,ans);
}