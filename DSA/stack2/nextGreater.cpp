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
    ans[size-1] = 0;
    st.push(arr[size-1]);
    for(int i = size-2;i>=0;i--){
        while(st.size()>0 && st.top()<=arr[i]) st.pop();
        if(st.size()>0) ans[i] = st.top();
        else ans[i]= -1;
        st.push(arr[i]);
    }
    for(int i=0;i<size;i++){
        cout<<ans[i]<<" ";
    }
}
// 2  1  5  6  2  3
// 1 -1  2  2 -1 -1 nse
//-1 -1  1  5  1  2 pse
// 2  6 10  6  8  3