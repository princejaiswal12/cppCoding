#include<iostream>
#include<vector>
using namespace std;
 
int main(){
    vector<int> v; //you need not to mention the size
    // inserting or input do not use []
     
    v.push_back(6);
    v.push_back(5); 
    v.push_back(7); 
    v.push_back(8); 

    for (int i = 0; i < v.size(); i++)
    {
        cout<<v[i]<<" ";
    }
    cout<<endl;
    v.pop_back(); //it remove last element 
    v.pop_back(); //capacity remain same on pop back
    for (int i = 0; i < v.size(); i++)
    {
        cout<<v[i]<<" ";
    }
    cout<<endl;
}