#include<iostream>
#include<cmath>
using namespace std;
void PrintMax(int arr[],int n,int idx,int max){
    if(idx==n){
        cout<<max;
        return;
    }
    if(arr[idx]>max){
        max = arr[idx];
    }
    PrintMax(arr,n,idx+1,max);
}
int PrintMax2(int arr[],int n,int idx){
    if(idx==n) return INT32_MIN;
    return max(arr[idx],PrintMax2(arr,n,idx+1));
}
int main(){
    int arr[]={2,4,1,6,9,8,7,3};
    int n = sizeof(arr)/sizeof(arr[0]);
    // PrintMax(arr,n,0,INT32_MIN);
    cout<<PrintMax2(arr,n,0);
}