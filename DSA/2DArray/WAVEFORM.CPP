#include<iostream>
using namespace std;
int main(){
    int n ;
    cout<<"Enter the row number : ";
    cin>>n;
    int arr[n][n];
    cout<<"enter the elements of array : ";
    cout<<endl;
    for (int i = 0; i < n; i++){
        for (int j = 0; j < n; j++){
            cin>>arr[i][j];
        }
    }
    for (int i = 0; i < n; i++)
    {
        
    }
    
    for (int i = 0; i < n; i++){
        for (int j = 0; j < n; j++){
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }
    

}