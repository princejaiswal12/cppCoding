#include<iostream>
#include<vector>
using namespace std;
int c = 0;
int Inversion(vector<int>& a,vector<int>& b){
    int count = 0;
    int i = 0;
    int j = 0;
    while(i<a.size()&&j<b.size()){
        if(a[i]>b[j]){
            count += (a.size()-1);
            j++;
        }
        else i++;
    }
    return count;
}
void merge(vector<int>& a,vector<int>& b,vector<int>& res){
    int i = 0;
    int j = 0;
    int k = 0;
    while(i<a.size()&&j<b.size()){
        if(a[i]<=b[j]) res[k++] = a[i++];
        else res[k++] = b[j++];    
    }
    if(a.size()==i) while(j<b.size()) res[k++] = b[j++];
    else while(i<a.size()) res[k++] = a[i++];
}
void mergeSort(vector<int>& v){
    int n = v.size();
    if(n==1) return;
    int n1 = n/2;
    int n2 = n - n/2;
    vector<int> a(n1),b(n2);
    //copy pasting
    for (int i = 0; i < n1; i++)
        a[i] =  v[i];
    for (int i = 0; i < n2; i++)
        b[i] = v[n1+i];
    //magic happens here
    mergeSort(a);
    mergeSort(b);
    //counting inversions
    c = Inversion(a,b);
    //merge
    merge(a,b,v);
    a.clear();
    b.clear(); 
}
int main(){
    int arr[] = {10,1,2,7,6,1,5};
    int n = sizeof(arr)/sizeof(arr[0]);
    vector<int> v(arr,arr+n);
    for(int i=0;i<n;i++) cout<<v[i]<<" ";
    cout<<endl;
    mergeSort(v);
    cout<<c;
    cout<<endl;
    for(int i=0;i<n;i++) cout<<v[i]<<" ";
}