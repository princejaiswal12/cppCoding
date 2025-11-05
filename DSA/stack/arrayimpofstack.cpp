#include<iostream>
using namespace std;
class Stack{
public:
    int arr[5];
    int idx;
    Stack(){
        idx  = -1;
    }
    void push(int val){
        if(idx==sizeof(arr)/sizeof(arr[0])){
            cout<<"stack is full"<<endl;
            return;
        }
        idx++;
        arr[idx] = val;
    }
    void pop(){
        if(idx==-1){
            cout<<"stack is blank"<<endl;
            return;
        }
        idx--;
    }
    int top(){
        if(idx==-1){
            cout<<"stack is blank"<<endl;
            return -1;
        } 
        return arr[idx];
    }
    void print(){
        for(int i=0;i<=idx;i++){
            cout<<arr[i]<<" ";
        }
        cout<<endl;
    }
    int size(){
        return idx+1;
    }

};
int main(){
    Stack st;
    // st.push(10);
    st.pop();
    st.pop();
    st.pop();
    st.push(20);
    st.push(30);
    st.push(40);
    st.push(3);
    st.push(4);
    st.push(5);
    st.pop(); 
    st.print();
    cout<<st.top();
}