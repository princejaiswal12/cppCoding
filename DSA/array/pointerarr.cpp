#include<iostream>
using namespace std;
 
int main(){
    int arr[]={1,2,3,4,5,6};
    int* ptr = arr;
    cout<<ptr<<endl;
    cout<<&arr[0]<<endl;
    cout<<ptr[0]<<endl;//give first element
    ptr[0] = 3;

    // arr[i]==i[arr]==ptr[i]==i[ptr] all are valid in array

    // for (int i = 0; i < 6; i++)
    // {
    //     cout<<ptr[i]<<" ";
    // }
    for (int i = 0; i < 6; i++) //second methord of printing elements of array
    {
        cout<<*ptr<<" ";
        ptr++;
    }
    ptr = arr;
    cout<<endl;

    *ptr = 8;
    ptr++;
    *ptr = 9;
    *ptr--;
    for (int i = 0; i < 6; i++) //second methord of printing elements of array
    {
        cout<<*ptr<<" ";
        ptr++;
    }
    ptr = arr; //ptr point to first elements
}