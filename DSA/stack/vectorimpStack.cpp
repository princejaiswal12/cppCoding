#include<iostream>
#include<vector>
using namespace std;
class Stack{
public:
    vector<int> arr;
    Stack(){
    }
    void push(int val){
        arr.push_back(val);
    }
    void pop(){
        if(arr.size()==0){
            cout<<"stack is blank"<<endl;
            return;
        }
        arr.pop_back();
    }
    int top(){
        if(arr.size()==0){
            cout<<"stack is blank"<<endl;
            return -1;
        } 
        return arr[arr.size()-1];
    }
    void print(){
        for(int i=0; i<arr.size() ;i++){
            cout<<arr[i]<<" ";
        }
        cout<<endl;
    }
    int size(){
        return arr.size();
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