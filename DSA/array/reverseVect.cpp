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
    vector<int> v2(v.size());
    for (int i = 0; i < v.size(); i++)
    {
        v2[i]=v[v.size()-i-1];
    }
    for (int i = 0; i < n; i++)
    {
        cout<<v2[i]<<" ";
    }
    
}