#include<iostream>
#include<queue>
#include<stack>
using namespace std;
void reverseK(queue<int>& q,int k){
    stack<int> s;
    int n = q.size();
    for(int i=1;i<=k;i++){
        s.push(q.front());
        q.pop();
    }
    while(s.size()>0){
        int x = s.top();
        s.pop();
        q.push(x);
    }
    for(int i=1;i<=n-k;i++){
        q.push(q.front());
        q.pop();
    }
}
void display(queue<int>& q){
    int n = q.size();
    for(int i=0;i<n; i++){
        int x = q.front();
        cout<<x<<" ";
        q.pop();
        q.push(x);
    }
    cout<<endl;
}
int main(){
    queue<int> q;
    int k = 3;
    q.push(10);
    q.push(20);
    q.push(30);
    q.push(40);
    q.push(50);
    q.push(60);
    display(q);
    reverseK(q,k);
    display(q);

}