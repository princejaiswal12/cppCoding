#include<iostream>
#include<map>
#include<set>
using namespace std;    
int main(){
    set<int> s;
    s.insert(5);
    s.insert(2);
    s.insert(7); 
    for(int x:s){
        cout<<x<<" ";
    }
    cout<<endl;
    map<int,int> m;
    m[2]=100;
    m[1]=200;
    m[3]=300;
    for(auto x:m){
        cout<<x.first<<" "<<x.second<<endl;
    }
    cout<<endl;
    map<string,int> m1;
    m1["rahul"]=100;
    m1["aakarsh"]=200;
    m1["soni"]=300;
    for(auto x:m1){
        cout<<x.first<<" "<<x.second<<endl;
    }
}