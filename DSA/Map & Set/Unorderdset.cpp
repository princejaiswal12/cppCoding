#include<iostream>
#include<unordered_set>
using namespace std;
int main(){
    unordered_set<int> s;
    s.insert(1);
    s.insert(2);
    s.insert(3);
    s.insert(4);
    s.insert(5);
    s.insert(5); // no meaning 
    s.erase(2);
    cout<<s.size()<<endl;
    // for each loop
    for(int ele : s){
        cout<<ele<<endl;
    }
    // find
    //s.find() searches int the set and if not found returns s.end()
    if(s.find(3)!=s.end()) cout<<"3 is present"<<endl;  
    else cout<<"3 is not present"<<endl;
    
}