#include<iostream>
using namespace std;
int main(){
    int r ;
    cout<<"Enter the row number : ";
    cin>>r;
    int c;
    cout<<"Enter the coulmn number : ";
    cin>>c;
    int arr[r][c];
    cout<<"enter the elements of array : ";
    cout<<endl;
    for (int i = 0; i < r; i++){
        for (int j = 0; j < c; j++){
            cin>>arr[i][j];
        }
    }
    // for (int i = 0; i < c; i++){
    //     for (int j = 0; j < r; j++){
    //         cout<<arr[j][i];
    //     }
    //     cout<<endl;
    // }
    for (int j = 0; j < c; j++){
        for (int i = 0; i < r; i++){
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }
    int brr[c][r];
    for (int j = 0; j < c; j++){
        for (int i = 0; i < r; i++){
            brr[j][i]=arr[i][j];
        } 
    }
    for (int i = 0; i < c; i++){
        for (int j = 0; j < r; j++){
            cout<<brr[i][j]<<" ";
        }
        cout<<endl;
    }

}