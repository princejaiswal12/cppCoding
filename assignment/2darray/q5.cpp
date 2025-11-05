//  Write a program to print the matrix in wave form.
//  Input :
//  1 2 3
//  4 5 6
//  7 8 9
//  Output : 7 4 1 2 5 8 9 6 3

#include <iostream>
using namespace std;
int main(){
    int n;
    cin >> n;
    int matrix[n][n];
    cout << "Enter the elements of the matrix:" << endl;
    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            cin >> matrix[i][j];
        }
    }
    for(int j=0;j<n;j++){
        if(j%2==0){
            for(int i=n-1;i>=0;i--){
                cout << matrix[i][j] << " ";
            }
        }
        else{
            for(int i=0;i<n;i++){
                cout << matrix[i][j] << " ";
            }
        }
    }
}
