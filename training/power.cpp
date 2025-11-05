#include<iostream>
using namespace std;
int pow(int x,int n){
    if(n==0) return 1;
    int  a = pow(x,n/2);
    if(n%2==0){
        return a*a;
    }else{
        return a*a*x;
    }
    return 0;
}
int main(){
    int x = 2;
    int n = 10;
    cout<<pow(x,n);
}