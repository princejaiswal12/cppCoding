#include<iostream>
#include<stack>
#include<queue>
using namespace std;
int main(){
    queue<int> q;
    stack<int> s;
    q.push(1);
    q.push(2);
    q.push(3);
    q.push(4);
    q.push(5);
    q.push(6);
    q.push(7);
    q.push(8);
    int n = q.size();
    for(int i=0;i<n/2;i++){
        s.push(q.front());
        q.pop();
    }
    while(s.size()>0){
        q.push(s.top());
        s.pop();
    }
    for(int i=0;i<n/2;i++){
        s.push(q.front());
        q.pop();
    }
    while(s.size()>0){
        q.push(s.top());
        s.pop();
        q.push(q.front());
        q.pop();
    }
    for(int i=0;i<n;i++){
        s.push(q.front());
        q.pop();
    }
    for(int i=0;i<n;i++){
        q.push(s.top());
        s.pop();
    }
    for(int i=0;i<n;i++){
        cout<<q.front()<<" ";
        q.pop();
    }
}
