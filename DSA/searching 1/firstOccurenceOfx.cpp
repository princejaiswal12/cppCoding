#include<iostream>
#include<algorithm>
#include<string>
#include<vector>
using namespace std;
int main(){
    vector<int> arr = {1,2,2,2,3,3,3,3,4,4,5,5,9};
    sort(arr.begin(),arr.end());
    int target = 4;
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
        if(arr[mid]==target){
            if(arr[mid]==arr[mid-1]){
                high = mid-1;
            }
            else{
                idx = mid;
                flag = true;
                cout<<mid;
                break;
            }
        } 
        else if(arr[mid]<target) low = mid+1; 
        else if(arr[mid]>target) high = mid - 1;
    }
    if(flag == true) return idx; //return first index occerance of target
    else cout<<"element not found";
}
    
    