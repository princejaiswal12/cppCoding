#include<iostream>
#include<algorithm>
#include<string>
#include<vector>
using namespace std;
int main(){
    int arr[] = {19,12,23,8,16};
    int n = 5;
    int x = 0;
    for (int i = 0; i < n; i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl; 
    vector<int> v(n,0);
    for (int i = 0; i < n; i++){
        int min = INT32_MAX;
        int mindx =-1;
        for (int j = 0; j < n; j++){
            if(v[j]==1) continue;
            else{
                if(min>arr[j]){
                    min = arr[j];
                    mindx = j;
                }
            }
        }
        arr[mindx]=x;
            x++; 
            v[mindx]=1;
    }
    for (int i = 0; i < n; i++){
        cout<<arr[i]<<" ";
    }
    
}
    
    