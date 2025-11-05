#include<iostream>
#include<algorithm>
#include<string>
#include<vector>
using namespace std;
int main(){
    vector<int> arr = {1,3,5,7,8,9,27,37};
    sort(arr.begin(),arr.end());
    int target = 19;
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
    if(flag==false) cout<<arr[low]; //it return upper bound if ele is not found
    else cout<<arr[idx+1]; //it return upper bound if ele found 
}
    
    