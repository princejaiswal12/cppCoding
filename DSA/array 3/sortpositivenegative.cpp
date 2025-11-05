#include<iostream>
#include<vector>
using namespace std;
 
int main(){
    vector<int> v;
    int n;
    cout<<"Enter the length of array : ";
    cin>>n;
    cout<<"Enter array Elements  : ";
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
        if(v[i]<0 && v[j]>0){
            int temp = v[i];
            v[i]=v[j];
            v[j]=temp;
            i++;
            j--;
        }
        if(v[j]<0) j--;
        if(v[i]>0) i++; 
    }
    for (int i = 0; i < n; i++)
    {
        cout<<v[i]<<"  ";
    }
    
    
}
