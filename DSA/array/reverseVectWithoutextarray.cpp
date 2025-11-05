#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int> v;
    int n;
    cout<<"Enter the length of array : ";
    cin>>n;
    cout<<"Enter array Elements : ";
    for (int i = 0; i < n; i++)
    {
        int q;
        cin>>q;
        v.push_back(q);
    }
 
    for (int i = 0; i < v.size()/2; i++)
    {
        int temp  = v[i];
        v[i]=v[v.size()-1-i];
        v[v.size()-1-i]=temp;

    }
    for (int i = 0; i < n; i++)
    {
        cout<<v[i]<<" ";
    }
    
}