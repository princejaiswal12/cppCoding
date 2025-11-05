#include<iostream>
#include<stack>
using namespace std;
void print(stack<int> s){
    stack<int> temp;
    while(s.size()>0){
        temp.push(s.top());
        s.pop(); 
    }
    while(temp.size()>0){
        cout<<temp.top()<<" ";
        s.push(temp.top());
        temp.pop();
    }
    cout<<endl;
}
void reverseStack(stack<int>& s){
    stack<int> g;
    stack<int> r;
    while(s.size()>0){
        g.push(s.top());
        s.pop();
    }
    while(g.size()>0){
        r.push(g.top());
        g.pop();
    }
    while(r.size()>0){
        s.push(r.top());
        r.pop();
    }
}
void pushAtBotttom(stack<int> &s,int val){
    stack<int> temp;
    while(s.size()>0){
        temp.push(s.top());
        s.pop();
    }
    s.push(val);
    while(temp.size()>0){
        s.push(temp.top());
        temp.pop();
    }
}
void pushAtIndex(stack<int> &s,int val,int index){
    stack<int> temp;
    while(s.size() > index){
        temp.push(s.top());
        s.pop();
    }
    s.push(val);
    while(temp.size()>0){
        s.push(temp.top());
        temp.pop();
    }
}
void displayrecreverse(stack<int>& s){
    if(s.size()==0){
        return;
    }
    int val = s.top();
    s.pop();
    cout<<val<<" ";
    displayrecreverse(s); 
    s.push(val);
}
void displayrec(stack<int>& s){
    if(s.size()==0){
        return;
    }
    int val = s.top();
    s.pop();
    displayrec(s);
    cout<<val<<" ";
    s.push(val);
}
void pushAtBottomRec(stack<int>& s,int val){
    if(s.size()==0){
        s.push(val);
        return;
    }
    int temp = s.top();
    s.pop();
    pushAtBottomRec(s,val);
    s.push(temp);
}
void reverseRec(stack<int>& s){
    if(s.size()==1) return;
    int x = s.top();
    s.pop();
    reverseRec(s);
    pushAtBottomRec(s,x);

}
int main(){
    stack<int> s; 
    s.push(10);
    s.push(20);
    s.push(30);
    s.push(40);
    s.push(50);
    print(s);
    reverseStack(s);
    print(s);
    pushAtBotttom(s,80);
    print(s);
    pushAtIndex(s,90,2);
    print(s);
    displayrec(s);
    cout<<endl;
    displayrecreverse(s);
    cout<<endl;
    pushAtBottomRec(s,100);
    print(s);
    reverseRec(s);
    print(s);

}
