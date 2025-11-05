#include<iostream>
#include<vector>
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
        cin >> q;
        v.push_back(q);
    }
    int i = 0;
    int j = n - 1;
    while (i < j)
    {
        if(v[i]==1 && v[j]==0){
            v[i]=0;
            v[j]=1;
            i++;
            j--;
        }
        if(v[j]==1) j--;
        if(v[i]==0) i++; 
    }
    for (int i = 0; i < n; i++)
    {
        cout<<v[i]<<"  ";
    }
    
    
}
