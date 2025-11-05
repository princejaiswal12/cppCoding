// Write a function which accepts a 2D array of integers and its size as arguments and displays the 
// elements of middle row and the elements of middle column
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
            if(i==n/2 || j==n/2){
                cout<<a[i][j];
            }
            else{
                cout<<" ";
            }
        }
        cout<<endl;
    }

}