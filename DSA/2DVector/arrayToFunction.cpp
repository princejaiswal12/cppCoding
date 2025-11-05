#include<iostream>
#include<vector>
using namespace std;
void change(int a[]){
    a[0]=1000;
}
void change2D(int a[3][3]){ //Must pass size
    a[0][0]=100;
}
int main(){
    int a[3]= {1,2,3};
    cout<<a[0]<<endl;
    change(a);
    cout<<a[0]<<endl;

    int arr[][3] = {{1,2,3},{4,5,6},{5,4,3}};
    cout<<arr[0][0]<<endl;
    change2D(arr);
    cout<<arr[0][0];
}