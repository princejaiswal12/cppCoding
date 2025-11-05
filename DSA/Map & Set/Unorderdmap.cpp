#include<iostream>
#include<unordered_map>
using namespace std;
int main(){
    unordered_map<string,int> m;
    pair<string,int> p1;
    p1.first = "abc";
    p1.second = 1;
    pair<string,int> p2("def",2);
    pair<string,int> p3 = make_pair("ghi",3);
    pair<string,int> p4 = {"jkl",4};
    
    m.insert(p1); 
    m.insert(p2);
    m.insert(p3);
    m.insert(p4);
    m["mno"] = 5; // another way to insert //best way to insert

    for(pair<string,int> ele : m){
        cout<<ele.first<<" "<<ele.second<<endl;
    }

    m.erase("def");

    for(auto ele : m){ // auto is used to avoid writing pair<string,int> again
        cout<<ele.first<<" "<<ele.second<<endl;
    }

    
}