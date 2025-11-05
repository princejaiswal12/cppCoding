#include<iostream>
#include<algorithm>
#include<string>
#include<vector>
#include<climits>
using namespace std;
int main(){
    int arr[] = {5,3,1,4,2};
    int n = 5;
    for(int ele:arr ){
        cout<<ele<<" ";
    }
    cout<<endl;
    // selection sort
    for (int i = 0; i < n-1; i++){
        int min = INT32_MAX ;
        int minidx = -1;
        for (int j = i; j < n; j++){
            //min ele cal
            if(min>arr[j]){
                min = arr[j];
                minidx = j;
            }
        }
        swap(arr[minidx],arr[i]);   
    }
    for(int ele:arr ){
        cout<<ele<<" ";
    }
}
    
    