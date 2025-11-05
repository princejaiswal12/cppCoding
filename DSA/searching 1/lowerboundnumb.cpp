#include<iostream>
#include<algorithm>
#include<string>
#include<vector>
using namespace std;
int main(){
    vector<int> arr = {19,12,23,8,16};
    sort(arr.begin(),arr.end());
    int target = 15;
    int n = arr.size();
    for (int i = 0; i < n; i++){
        cout<<arr[i]<<" ";
    }
    int low = 0;
    int high = n-1;
    cout<<endl;
    int idx = -1;
    bool flag = false;
    while (low<=high)
    {
        int mid = low + (high-low)/2;
        if(arr[mid]==target) {
            flag = true;
            idx = mid;
            break;
        } 
        if(arr[mid]<target) low = mid+1;
        if(arr[mid]>target) high = mid - 1;
    }
    if(flag==false) cout<<arr[high]; //it return lower bound if ele is not found
    else cout<<arr[idx-1]; //it return lower bound if ele found
 
}
    
    