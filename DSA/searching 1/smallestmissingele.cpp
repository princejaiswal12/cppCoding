#include<iostream>
#include<algorithm>
#include<string>
#include<vector>
using namespace std; 
int main(){
    int low = 0;
    int ans = -1;
    vector<int> arr = {0,1,2,3,4,5,6,8,9,12};
    int high = arr.size()-1;
    while (low<=high){
        int mid = low +(high-low)/2;
        if(arr[mid]==mid) low = mid +1;
        else {
            ans = mid;
            high = mid - 1;
        }
    }
    cout<<ans;
    
}
    
    