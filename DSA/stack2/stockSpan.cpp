#include<iostream>
#include<stack>
using namespace std;
int main(){
    int arr[] ={100,80,60,81,70,60,75,85};

    int size =sizeof(arr)/sizeof(arr[0]); 
    for(int i=0;i<size;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    int ans[size];
    stack<int> st;
    // using a stack- pop ans push
    ans[0] = 1;
    st.push(0); 
    for(int i = 1;i<size;i++){
        while(st.size()>0 && arr[st.top()]<=arr[i]) st.pop();
        if(st.size()>0) ans[i] = st.top();
        else ans[i]= -1;//1 0 1 0 3 4 3 0
        ans[i]=i-ans[i];
        st.push(i);
    }
    for(int i=0;i<size;i++){
        cout<<ans[i]<<" ";
    }
}