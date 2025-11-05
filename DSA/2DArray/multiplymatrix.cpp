#include<iostream>
using namespace std;
int main(){
    int r1 ;
    cout<<"Enter the row number : ";
    cin>>r1;
    int c1;
    cout<<"Enter the coulmn number : ";
    cin>>c1;
    int arr[r1][c1];
    cout<<"enter the elements of array : ";
    cout<<endl;
    for (int i = 0; i < r1; i++){
        for (int j = 0; j < c1; j++){
            cin>>arr[i][j];
        }
    }
    int r2 ;
    cout<<"Enter the row number : ";
    cin>>r2;
    int c2;
    cout<<"Enter the coulmn number : ";
    cin>>c2;
    int brr[r2][c2];
    cout<<"enter the elements of array : ";
    cout<<endl;
    for (int i = 0; i < r2; i++){
        for (int j = 0; j < c2; j++){
            cin>>brr[i][j];
        }
    } 
    int crr[r1][c2];
    if(c1==r2){
        for (int i = 0; i < r1; i++){  
            for (int j = 0; j < c2; j++){  
                crr[i][j] = 0;
                for (int k = 0; k < c1; k++){
                    crr[i][j] = crr[i][j]+ arr[i][k]*brr[k][j];
                }          
            }           
        }  
        for (int i = 0; i < r1; i++){
            for (int j = 0; j < c2; j++){
                cout<<crr[i][j]<<" ";
            }
        cout<<endl;
    }     
    }
    
    
}