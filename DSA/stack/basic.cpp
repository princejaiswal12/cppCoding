#include<iostream>
#include<stack>
using namespace std;
int main(){
    stack<int> s; 
    s.push(10);
    s.push(20);
    s.push(30);
    s.push(40);
    s.push(50);
    //printing in reverse order ->emptying the stack
    // while(s.size()>0){
    //     cout<<s.top()<<" ";
    //     s.pop();
    // }

    //printing in reverse order ->without emptying the stack
    stack<int> temp;
    while(s.size()>0){
        cout<<s.top()<<" ";
        temp.push(s.top());
        s.pop(); 
    }
    // putting back the elements in the original stack
    while(temp.size()>0){
        s.push(temp.top());
        temp.pop();
    }
}
