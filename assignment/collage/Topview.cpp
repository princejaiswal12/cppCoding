#include<iostream>
using namespace std;

void xyz(int arr[]){
    cout<<sizeof(arr);
}

int main(){
    int arr[5] = {1,2,3,4,5};
    cout<<sizeof(arr); 
    xyz(arr);
}
