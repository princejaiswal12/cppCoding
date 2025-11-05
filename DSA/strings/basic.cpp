#include<iostream>
using namespace std;
int main(){
    char str[5] = {'a','b','c','d','e'};
    // for (int i = 0; i < 5; i++){
    //     cout<<str[i]<<" ";
    // }
    for (int  i = 0;str[i]!='\0'; i++)
    {
        cout<<str[i];
    }
    cout<<endl;
    cout<<str;
    cout<<endl;
    char str1[5] = "abcd";
    for (int i = 0; i < 5; i++){
        cout<<str1[i];
    }
    cout<<endl;
    cout<<str1;
    
    
    
    
}