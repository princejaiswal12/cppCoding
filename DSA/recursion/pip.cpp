#include<iostream>
using namespace std;
void pip(int n){
    if(n==0) return; 
    cout<<"pre"<<n<<endl;
    pip(n-1);
    cout<<"In"<<n<<endl;
    pip(n-1);
    cout<<"post"<<n<<endl;
}
int main(int argc, char const *argv[])
{
    pip(2);
    return 0;
}
