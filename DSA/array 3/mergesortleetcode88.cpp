#include<iostream>
#include<vector>
using namespace std;
void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        vector<int> nums3(m+n);
        int i = 0;
        int j = 0;
        int k = 0;
        while(i<=n-1 &&j<=m-1){
            
            if(nums1[i]<nums2[j]){
                nums3[k]=nums1[i];
                i++;   
            }
            else{
                nums3[k]=nums2[j];
                j++;
            }
            k++;
        }
        // for remaining 
        if(i==n){ //num1  ka sara elements utha chuka hu
            while(j<=n-1){
                nums3[k]=nums2[j];
                k++;
                j++;
            }
        }
        if(j==m){ //num1  ka sara elements utha chuka hu
            while(i<=m-1){
                nums3[k]=nums1[i];
                k++;
                i++;
            }
        }
        for (int i = 0; i < n+m; i++)
        {
            cout<<nums3[i]<<" ";
        }
        
    }

 
int main(){
    vector<int> v1;
    int m;
    cout<<"Enter the length of array : ";
    cin>>m;
    cout<<"Enter array Elements of arr1 : ";
    for (int i = 0; i < m; i++)
    {
        int q;
        cin>>q;
        v1.push_back(q);
    }
    vector<int> v2;
    int n;
    cout<<"Enter the length of array : ";
    cin>>n;
    cout<<"Enter array Elements of arr2 : ";
    for (int i = 0; i < n; i++)
    {
        int q;
        cin>>q;
        v1.push_back(q);
    }
    merge(v1,m,v2,n);
}