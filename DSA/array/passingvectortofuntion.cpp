#include<iostream>
#include<vector>
using namespace std;
void change(vector<int> a){
    a[0] = 100;
    for (int i = 0; i < a.size(); i++)
    {
        cout<<a[i]<<" ";
    }
    cout<<endl;
}
 
int main(){
    vector<int> v; 
     
    v.push_back(6);
    v.push_back(5); 
    v.push_back(7); 
    v.push_back(8); 
    v.push_back(6);

    for (int i = 0; i < v.size(); i++)
    {
        cout<<v[i]<<" ";
    }
    cout<<endl;

    change(v); //pass by value

    for (int i = 0; i < v.size(); i++)
    {
        cout<<v[i]<<" ";
    }
    cout<<endl; 
}