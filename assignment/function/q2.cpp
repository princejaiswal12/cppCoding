// Write a program to find out the product of two numbers using pointers.
#include <iostream>
using namespace std;
int main(){
    int a,b;
    cout<<"Enter two numbers: ";    
    cin>>a>>b;
    int *p1=&a;
    int *p2=&b;
    int product = (*p1) * (*p2);
    cout<<"Product of "<<*p1<<" and "<<*p2<<" is: "<<product<<endl;
    return 0;
}