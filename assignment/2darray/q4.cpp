// Write a program to rotate the matrix by 90 degrees anti-clockwise.
//  Input 1:
//  1 2 3
//  4 5 6
//  7 8 9
//  Output 1:
//  3 6 9
//  2 5 8
//  1 4 7

#include<iostream>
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
    for(int i=0 ;i<n ; i++){
        for(int j=i+1 ; j<n; j++){
            int temp = matrix[i][j];
            matrix[i][j] = matrix[j][i];
            matrix[j][i] = temp;
        }
    }
    // reverse each column
    for(int k = 0; k<n ; k++){ //traversing each column
        int i = 0;
        int j = n-1;
        while(i<j){
            int temp = matrix[i][k];
            matrix[i][k] = matrix[j][k];
            matrix[j][k] = temp;
            i++;
            j--;
        }
    }

    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            cout << matrix[i][j] << " ";
        }
        cout << endl;
    }

}

