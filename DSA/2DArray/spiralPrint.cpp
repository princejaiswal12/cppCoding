#include<iostream>
using namespace std;
int main(){
    int n ;
    cout<<"Enter the row number : ";
    cin>>n;
    int matrix[n][n];
    cout<<"enter the elements of array : ";
    cout<<endl;
    for (int i = 0; i < n; i++){
        for (int j = 0; j < n; j++){
            cin>>matrix[i][j];
        }
    }
        int r = n;
        int c = n;
        int k = 0;
        int minRow = 0;
        int maxRow = r-1;
        int minCol = 0;
        int maxCol = c-1;
        while(k<r*c){
            for(int i = minCol ; i < maxCol ;i++){
                cout<<matrix[minRow][i];
            }
            minRow++;
            for(int i = minRow;i<maxRow;i++){
                cout<<matrix[i][maxCol];
            }
            maxCol--;
            for(int i = maxCol;i>minCol;i--){
                cout<<matrix[maxRow][i];
            }
            maxRow--;
            for(int i = maxRow; i>minRow;i--){
                cout<<matrix[i][minCol];
            }
            minCol++;
        }
}