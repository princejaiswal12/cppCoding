#include<iostream>
#include<vector>
#include<sstream>
#include<string>
using namespace std;
int main(){
    string s = "Raghav is coding teacher";
    stringstream ss(s);
    string temp;
    while(ss>>temp){
        cout<<temp<<endl; 
    }
}
