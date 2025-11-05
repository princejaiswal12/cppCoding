#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
    vector<int> a = {0,1,0,2,1,0,1,3,2,1,2,1};
    int n = a.size();
    int water=0 ;
    int max1 = -1;
    int rmax = -1;
    vector<int> b(12);
    vector<int> c(12);
    for (int i = 0; i < 12; i++){
        b[i]= max1; 
        if (a[i]>max1){
            max1 = a[i];
        }  
    }
    for (int i = n-1; i>=0; i--){
        c[i]=rmax;
        if (a[i]>rmax){
            rmax = a[i];
        } 
    }
    for (int i = 2; i < n-1; i++)
    {
        if (a[i]<min(b[i],c[i]))
        {
            water += (min(b[i],c[i])-a[i]);
        }   
    }
    for (int i = 0; i < 12; i++){
        cout<<a[i]<<" ";
    }
    cout<<endl;
    for (int i = 0; i < 12; i++)
    {
        cout<<b[i]<<" ";
    }
    cout<<endl;
    for (int i = 0; i < 12; i++)
    {
        cout<<c[i]<<" ";
    }
    cout<<endl;
    cout<<water;
    



}