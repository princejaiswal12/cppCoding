// Write a program to print the row number having the maximum sum in a given matrix.
#include <iostream>
using namespace std;
int main(){
    int n,m;
    cout<<"Enter the number of row :";
    cin>>n;
    cout<<"Enter the number of column :";
    cin>>m;
    int a[n][m];
    int max_sum=INT32_MIN;
    int max_row_index=0;
    cout<<"Enter the elements of the matrix :"<<endl;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>a[i][j];
        }
    }
    for(int i=0;i<n;i++){
        int sum=0;
        for(int j=0;j<m;j++){
            sum += a[i][j];
        }
        if(max_sum<sum){
            max_sum=sum;
            max_row_index=i;
        }
    }
    cout<<"The maximum sum is : "<<max_sum<<endl;
    cout<<"The row number having the maximum sum is : "<<max_row_index<<endl;
}