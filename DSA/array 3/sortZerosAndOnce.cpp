#include<iostream>
#include<vector>
using namespace std;
void reversePart(int i,int j,vector<int> &v){
    for (i,j ; i < j; i++,j--)
    {
        int temp = v[i];
        v[i] = v[j];
        v[j] = temp;
    }
}
 void display(vector<int>& n){
        for (int i = 0; i < n.size(); i++)
        {
            cout<<n[i]<<" ";
        }
        
    }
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
}