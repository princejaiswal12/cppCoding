// Given a matrix ‘A’ of dimension n x m and 2 coordinates (l1, r1) and (l2, r2). Return the sum of the 
// rectangle from (l1,r1) to (l2, r2).
#include <iostream> 
using namespace std;
int main(){
    int n,m;
    cout<<"Enter the number of row :";
    cin>>n;
    cout<<"Enter the number of column :";
    cin>>m;
    int a[n][m];
    cout<<"Enter the elements of the matrix :"<<endl;
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cin>>a[i][j];
        }
    }
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cout<<a[i][j]<<" ";
        }
    }
    int l1,r1,l2,r2;
    cout<<"Enter the coordinates (l1,r1) and (l2,r2) :"<<endl;
    cin>>l1>>r1>>l2>>r2;
    int sum=0;
    for(int i=l1;i<=l2;i++){
        for(int j=r1;j<=r2;j++){
            sum += a[i][j];
        }
    }
    cout<<sum<<endl;
    return 0;
}