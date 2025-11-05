#include<iostream>
#include<stack>
using namespace std;
int main(){
    int arr[] ={2,1,5,6,2,3};

    int size =sizeof(arr)/sizeof(arr[0]); 
    for(int i=0;i<size;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    int ans[size];
    stack<int> st;
    // using a stack- pop ans push
    ans[0] = -1;
    st.push(arr[0]);
    for(int i = 1;i<size;i++){
        while(st.size()>0 && st.top()<=arr[i]) st.pop();
        if(st.size()>0) ans[i] = st.top();
        else ans[i]= -1;
        st.push(arr[i]);
    }
    for(int i=0;i<size;i++){
        cout<<ans[i]<<" ";
    }
}