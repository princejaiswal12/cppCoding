#include<iostream>
using namespace std;
int partion(int arr[],int si,int ei){
    int pivotElement = arr[(si+ei)/2];
    int count = 0;
    for(int i = si+1;i<=ei;i++){
        if(i==(si+ei)/2) continue;
        if(arr[i]<=pivotElement) count++;
    }
    int pivotIndex = si+count;
    swap(arr[(si+ei)/2],arr[pivotIndex]);
    int i = si;
    int j = ei;
    while(i<pivotIndex&&j>pivotIndex){
        if(arr[i]<=pivotElement) i++;
        if(arr[j]>pivotElement) j--;
        else if(arr[i]>pivotElement&&arr[j]<=pivotElement){ 
            swap(arr[i],arr[j]);
            i++;
            j--;
        }
    }
    return pivotIndex;
}
void quickSort(int arr[],int si,int ei){
    if(si>=ei) return;
    int pi = partion(arr,si,ei);
    quickSort(arr,si,pi-1);
    quickSort(arr,pi+1,ei);
}
int main(){
    int arr[] = {10,1,2,7,6,1,5};
    int n = sizeof(arr)/sizeof(arr[0]);
    for(int i=0;i<n;i++) cout<<arr[i]<<" ";
    cout<<endl;
    quickSort(arr,0,n-1);
    for(int i=0;i<n;i++) cout<<arr[i]<<" ";
}