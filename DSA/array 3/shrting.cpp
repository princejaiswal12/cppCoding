#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
 
int main(){
    vector<int> v;
    int n;
    cout<<"Enter the length of array : ";
    cin>>n;
    cout<<"Enter array Elements 1,0 : ";
    for (int i = 0; i < n; i++)
    {
        int q;
        cin>>q;
        v.push_back(q);
    }
    //sort(v.begin(),v.end()); 
    int noZ = 0;
    int noO = 0;
    for (int i = 0; i < n; i++)
    {
        if(v[i]==0){
            noZ++;
        }
        else noO++;
    }
    for (int i = 0; i < n; i++)
    {
        if (i<noZ)
        {
            v[i]=0;
        }
        else v[i]=1;
        
    }
    
    
    for (int i = 0; i < n; i++)
    {
        cout<<v[i];
    }
    
}