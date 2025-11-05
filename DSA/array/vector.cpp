#include<iostream>
#include<vector>
using namespace std;
 
int main(){
    vector<int> v; //you need not to mention the size
    // inserting or input do not use []
    cout<<v.size()<<" ";
    cout<<v.capacity()<<" ";
    v.push_back(6);
    cout<<v.size()<<" ";
    cout<<v.capacity()<<" ";
    v.push_back(5);
    cout<<v.size()<<" ";
    cout<<v.capacity()<<" ";
    v.push_back(7);
    cout<<v.size()<<" ";
    cout<<v.capacity()<<" "; //capacity doubles if needed
    v.push_back(8);
    cout<<v.size()<<" ";
    cout<<v.capacity()<<" ";


    cout<<endl;
    // If you want to update or access
    v[0]=1;
    cout<<v[0]<<" ";
    cout<<v[1]<<" ";
    cout<<v[2]<<" ";
    cout<<v[3]<<" ";


}