#include<iostream>
using namespace std;
int main(){
    int arr[] = {5,1,2,4,3};
    int n = sizeof(arr)/sizeof(arr[0]);
    for(int i=0;i<n;i++) cout<<arr[i]<<" ";
    cout<<endl;
    int i = 0;
    while(i<n){
        int correctIndex = arr[i]-1;
        if(arr[i]==arr[correctIndex]) i++;
        else swap(arr[i],arr[correctIndex]);
    }
    for(int i=0;i<n;i++) cout<<arr[i]<<" ";
}