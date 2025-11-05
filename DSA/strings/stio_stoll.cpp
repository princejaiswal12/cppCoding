#include<iostream>
#include<vector>
#include<sstream>
#include<string>
#include<algorithm>
using namespace std;
int main(){
    string s = "123456";
    int x = stoi(s); //string to integer
    cout<<x+1<<endl;
    
    int y = 1234;
    string str = to_string(y);//integer to string
    cout<<y<<endl;

    string str1 = "123456789999";
    long long z = stoll(str1);//string to long long
    cout<<z<<endl;
}
